/*
 * XREFs of sub_18057C49C @ 0x18057C49C
 * Callers:
 *     sub_18057B5A0 @ 0x18057B5A0 (sub_18057B5A0.c)
 *     sub_18057B9D0 @ 0x18057B9D0 (sub_18057B9D0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18057C49C(PCWSTR SourceString, _QWORD *a2)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  DWORD LengthSid; // ebx
  void *v8; // rax
  void *v9; // rdi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PLSA_TRANSLATED_SID2 Sids; // [rsp+90h] [rbp+20h] BYREF
  PVOID PolicyHandle; // [rsp+98h] [rbp+28h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+A0h] [rbp+30h] BYREF

  *a2 = 0LL;
  v4 = -2147024809;
  if ( SourceString )
  {
    PolicyHandle = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v4 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      v6 = LsaLookupNames2(PolicyHandle, 0x80000000, 1u, &DestinationString, &ReferencedDomains, &Sids);
      v4 = v6 | 0x10000000;
      if ( v6 < 0 )
      {
        if ( v4 != -805306253 )
        {
LABEL_14:
          LsaClose(PolicyHandle);
          return v4;
        }
      }
      else if ( (unsigned int)(Sids->Use - 7) <= 1 )
      {
        v4 = -2147467259;
      }
      else
      {
        LengthSid = GetLengthSid(Sids->Sid);
        v8 = CoTaskMemAlloc(LengthSid);
        v9 = v8;
        if ( v8 )
        {
          if ( CopySid(LengthSid, v8, Sids->Sid) )
          {
            *a2 = v9;
            v9 = 0LL;
            v4 = 0;
          }
          else
          {
            v4 = sub_1800B4744();
          }
          CoTaskMemFree(v9);
        }
        else
        {
          v4 = -2147024882;
        }
      }
      LsaFreeMemory(ReferencedDomains);
      LsaFreeMemory(Sids);
      goto LABEL_14;
    }
  }
  return v4;
}
