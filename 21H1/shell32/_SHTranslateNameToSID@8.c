/*
 * XREFs of _SHTranslateNameToSID@8 @ 0x69CEC175
 * Callers:
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 *     _SHSetPictureIntoDataFileForUser@12 @ 0x69CB037A (_SHSetPictureIntoDataFileForUser@12.c)
 * Callees:
 *     <none>
 */

unsigned int __usercall SHTranslateNameToSID@<eax>(_DWORD *a1@<edx>, WCHAR *a2@<ecx>, int a3@<edi>)
{
  unsigned int v4; // esi
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  DWORD LengthSid; // esi
  void *v8; // edi
  signed int LastError; // eax
  bool v10; // sf
  SIZE_T v12; // [esp-8h] [ebp-3Ch]
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+8h] [ebp-2Ch] BYREF
  _UNICODE_STRING DestinationString; // [esp+20h] [ebp-14h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [esp+28h] [ebp-Ch] BYREF
  PVOID PolicyHandle; // [esp+2Ch] [ebp-8h] BYREF
  PLSA_TRANSLATED_SID2 Sids; // [esp+30h] [ebp-4h] BYREF

  DestinationString.Buffer = a2;
  v4 = -2147024809;
  *a1 = 0;
  if ( a2 )
  {
    HIDWORD(v12) = a3;
    PolicyHandle = 0;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v5 = LsaOpenPolicy(0, &ObjectAttributes, 0x800u, &PolicyHandle);
    v4 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      ReferencedDomains = 0;
      Sids = 0;
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      v6 = LsaLookupNames2(PolicyHandle, 0x80000000, 1u, &DestinationString, &ReferencedDomains, &Sids);
      v4 = v6 | 0x10000000;
      if ( v6 >= 0 )
      {
        if ( Sids->Use == SidTypeInvalid || Sids->Use == SidTypeUnknown )
        {
          v4 = -2147467259;
        }
        else
        {
          LengthSid = GetLengthSid(Sids->Sid);
          LODWORD(v12) = LengthSid;
          v8 = CoTaskMemAlloc(v12);
          if ( v8 )
          {
            if ( CopySid(LengthSid, v8, Sids->Sid) )
            {
              *a1 = v8;
              v8 = 0;
              v4 = 0;
            }
            else
            {
              LastError = GetLastError();
              v4 = LastError;
              v10 = LastError < 0;
              if ( LastError > 0 )
              {
                v4 = (unsigned __int16)LastError | 0x80070000;
                v10 = 1;
              }
              if ( !v10 )
                v4 = -2147467259;
            }
            CoTaskMemFree(v8);
          }
          else
          {
            v4 = -2147024882;
          }
        }
      }
      LsaFreeMemory(ReferencedDomains);
      LsaFreeMemory(Sids);
      LsaClose(PolicyHandle);
    }
  }
  return v4;
}
