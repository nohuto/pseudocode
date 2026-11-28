/*
 * XREFs of sub_1803867B0 @ 0x1803867B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037C848 @ 0x18037C848 (sub_18037C848.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803867B0(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1800B8AC0(0xA8uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18037C848((__int64)v4, a1, (__int128 *)(a1 + 120), *(_DWORD *)(a1 + 164));
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
