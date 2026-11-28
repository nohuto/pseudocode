/*
 * XREFs of sub_1803824E0 @ 0x1803824E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803819DC @ 0x1803819DC (sub_1803819DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803824E0(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1800B8AC0(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1803819DC((__int64)v4, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28));
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
