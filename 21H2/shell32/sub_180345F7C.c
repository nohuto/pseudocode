/*
 * XREFs of sub_180345F7C @ 0x180345F7C
 * Callers:
 *     sub_180341D3C @ 0x180341D3C (sub_180341D3C.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180343020 @ 0x180343020 (sub_180343020.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_180345ECC @ 0x180345ECC (sub_180345ECC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180345F7C(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  void *v6; // rbx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v5 = sub_180346434(a1, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v7 = (const WCHAR *)*((_QWORD *)pv + 2);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v5 = sub_180086AE0(v4, v3, v7, v8, v10, a2);
    if ( v5 >= 0 )
      v5 = *a2 == 0LL;
    sub_180237C90((__int64)v6);
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
