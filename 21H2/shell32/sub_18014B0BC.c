/*
 * XREFs of sub_18014B0BC @ 0x18014B0BC
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 */

__int64 __fastcall sub_18014B0BC(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d

  v3 = (_DWORD *)sub_180131744(a1);
  if ( *v3 > 5u && sub_180088F14((__int64)v3, 0x400000000000LL) )
  {
    *(_QWORD *)(a2 + 64) = 0x1000000LL;
    sub_18020628C(v4, (unsigned int)&unk_1806464E8, v5, v6, a2 + 64);
  }
  return 0LL;
}
