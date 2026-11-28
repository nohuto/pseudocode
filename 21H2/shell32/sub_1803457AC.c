/*
 * XREFs of sub_1803457AC @ 0x1803457AC
 * Callers:
 *     sub_180342060 @ 0x180342060 (sub_180342060.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803457AC(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  void *v4; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  pv = 0LL;
  v3 = sub_180346434(a2, &pv);
  v4 = pv;
  if ( v3 >= 0 )
  {
    v2 = *(_QWORD *)pv;
    sub_180237C90((__int64)pv);
  }
  CoTaskMemFree(v4);
  return v2;
}
