/*
 * XREFs of sub_1802AE9EC @ 0x1802AE9EC
 * Callers:
 *     sub_180240924 @ 0x180240924 (sub_180240924.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1802AE9EC()
{
  int v0; // eax
  unsigned int v1; // ebx
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v0 = dword_180706C40;
  v1 = 0;
  if ( !dword_180706C40 )
  {
    v3 = 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", L"SystemSetupInProgress", 0x18u, 0LL, &v4, &v3)
      || (v0 = 1, v4 != 1) )
    {
      v0 = 2;
    }
    dword_180706C40 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
