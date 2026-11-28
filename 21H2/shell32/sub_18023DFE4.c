/*
 * XREFs of sub_18023DFE4 @ 0x18023DFE4
 * Callers:
 *     sub_18029A328 @ 0x18029A328 (sub_18029A328.c)
 * Callees:
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023DFE4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // edx
  __int64 v3; // rcx
  HLOCAL v4; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  PSID pSid1; // [rsp+48h] [rbp-20h] BYREF
  HLOCAL v8; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  if ( !GetNamedSecurityInfoW(a1, SE_FILE_OBJECT, 1u, &pSid1, 0LL, 0LL, 0LL, &v8) )
  {
    if ( sub_1800A1628(v3, v2, 0, &hMem) >= 0 )
    {
      v4 = hMem;
      if ( pSid1 )
        v1 = EqualSid(pSid1, *(PSID *)hMem);
      LocalFree(v4);
    }
    LocalFree(v8);
  }
  return v1;
}
