/*
 * XREFs of sub_18056A7E0 @ 0x18056A7E0
 * Callers:
 *     sub_180050C10 @ 0x180050C10 (sub_180050C10.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180566E58 @ 0x180566E58 (sub_180566E58.c)
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567740 @ 0x180567740 (sub_180567740.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall sub_18056A7E0(__int64 a1, __int64 a2, int a3, WPARAM a4, int a5)
{
  LONG_PTR v7; // rdi
  LPVOID v8; // r8
  IUnknown *v9; // rbx
  int v10; // eax

  if ( a3 != 61 || a5 != -4 )
    return 0LL;
  v7 = 0LL;
  v8 = sub_1800B8AC0(0x88uLL);
  if ( v8 )
    v9 = (IUnknown *)sub_180566E58(
                       (__int64)v8,
                       (*(_QWORD *)(a1 + 40) + 104LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 40) >> 64));
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_180567298((__int64)v9);
    v7 = v10;
    if ( v10 >= 0 )
      v7 = LresultFromObject(&stru_18061A638, a4, v9);
    sub_180567740(v9);
  }
  return v7;
}
