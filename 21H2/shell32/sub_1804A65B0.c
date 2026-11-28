/*
 * XREFs of sub_1804A65B0 @ 0x1804A65B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A65B0(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *(_DWORD *)(a1 + 16), Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  return sub_180086AE0(v4, v3, Buffer, v6, v7, a2);
}
