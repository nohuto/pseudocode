/*
 * XREFs of sub_180345720 @ 0x180345720
 * Callers:
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180345720(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  void *v5; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v4 = sub_180346434(a2, &pv);
  v5 = pv;
  if ( v4 >= 0 )
  {
    *a3 = *((_QWORD *)pv + 1);
    sub_180237C90((__int64)v5);
  }
  CoTaskMemFree(v5);
}
