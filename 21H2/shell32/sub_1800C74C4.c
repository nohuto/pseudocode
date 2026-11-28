/*
 * XREFs of sub_1800C74C4 @ 0x1800C74C4
 * Callers:
 *     sub_1800C7434 @ 0x1800C7434 (sub_1800C7434.c)
 * Callees:
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     sub_1800C764C @ 0x1800C764C (sub_1800C764C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C74C4(const WCHAR *a1)
{
  signed int NamedSecurityInfoW; // eax
  DWORD v2; // edx
  __int64 v3; // rcx
  bool v4; // sf
  signed int v5; // ebx
  PSID v6; // rcx
  HLOCAL v7; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF
  PSID pSid1; // [rsp+48h] [rbp-30h] BYREF
  PACL v11; // [rsp+50h] [rbp-28h] BYREF
  HLOCAL v12; // [rsp+58h] [rbp-20h] BYREF

  NamedSecurityInfoW = GetNamedSecurityInfoW(a1, SE_FILE_OBJECT, 5u, &pSid1, 0LL, &v11, 0LL, &v12);
  v4 = NamedSecurityInfoW < 0;
  if ( NamedSecurityInfoW > 0 )
    v4 = 1;
  if ( v4 )
    return 1;
  v5 = sub_1800A1628(v3, v2, 0, &hMem);
  if ( v5 >= 0 )
  {
    v6 = pSid1;
    v7 = hMem;
    if ( pSid1 )
    {
      if ( EqualSid(pSid1, *(PSID *)hMem) )
        goto LABEL_7;
      v6 = pSid1;
    }
    if ( !IsWellKnownSid(v6, WinLocalSystemSid) && !IsWellKnownSid(pSid1, WinBuiltinAdministratorsSid) )
    {
      v5 = 1;
      goto LABEL_8;
    }
LABEL_7:
    v5 = sub_1800C764C(v11);
LABEL_8:
    LocalFree(v7);
  }
  LocalFree(v12);
  return (unsigned int)v5;
}
