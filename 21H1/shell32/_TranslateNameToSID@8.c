/*
 * XREFs of _TranslateNameToSID@8 @ 0x69CED43E
 * Callers:
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z @ 0x69CEC814 (-GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetSidForUser@@YGJPBGPAPAG@Z @ 0x69CECB50 (-GetSidForUser@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall TranslateNameToSID(const WCHAR *a1, _DWORD *a2)
{
  unsigned int v3; // esi
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  DWORD LengthSid; // esi
  void *v7; // edi
  signed int LastError; // eax
  bool v9; // sf
  SIZE_T v11; // [esp-4h] [ebp-3Ch]
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-2Ch] BYREF
  _UNICODE_STRING DestinationString; // [esp+24h] [ebp-14h] BYREF
  PCWSTR SourceString; // [esp+2Ch] [ebp-Ch] BYREF
  PVOID PolicyHandle; // [esp+30h] [ebp-8h] BYREF
  PLSA_TRANSLATED_SID2 Sids; // [esp+34h] [ebp-4h] BYREF

  SourceString = a1;
  v3 = -2147024809;
  *a2 = 0;
  if ( a1 )
  {
    PolicyHandle = 0;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v4 = LsaOpenPolicy(0, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      v5 = LsaLookupNames2(
             PolicyHandle,
             0x80000000,
             1u,
             &DestinationString,
             (PLSA_REFERENCED_DOMAIN_LIST *)&SourceString,
             &Sids);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
        if ( v3 != -805306253 )
        {
LABEL_18:
          LsaClose(PolicyHandle);
          return v3;
        }
      }
      else if ( Sids->Use == SidTypeInvalid || Sids->Use == SidTypeUnknown )
      {
        v3 = -2147467259;
      }
      else
      {
        LengthSid = GetLengthSid(Sids->Sid);
        LODWORD(v11) = LengthSid;
        v7 = CoTaskMemAlloc(v11);
        if ( v7 )
        {
          if ( CopySid(LengthSid, v7, Sids->Sid) )
          {
            *a2 = v7;
            v7 = 0;
            v3 = 0;
          }
          else
          {
            LastError = GetLastError();
            v3 = LastError;
            v9 = LastError < 0;
            if ( LastError > 0 )
            {
              v3 = (unsigned __int16)LastError | 0x80070000;
              v9 = 1;
            }
            if ( !v9 )
              v3 = -2147467259;
          }
          CoTaskMemFree(v7);
        }
        else
        {
          v3 = -2147024882;
        }
      }
      LsaFreeMemory((PVOID)SourceString);
      LsaFreeMemory(Sids);
      goto LABEL_18;
    }
  }
  return v3;
}
