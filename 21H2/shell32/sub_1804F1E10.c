/*
 * XREFs of sub_1804F1E10 @ 0x1804F1E10
 * Callers:
 *     sub_18015F0F0 @ 0x18015F0F0 (sub_18015F0F0.c)
 * Callees:
 *     sub_1804EF5DC @ 0x1804EF5DC (sub_1804EF5DC.c)
 */

__int64 __fastcall sub_1804F1E10(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  int (__fastcall ***v3)(_QWORD, _QWORD, __int64 *); // r8

  v2 = (a1 - 240) & -(__int64)(a1 != 0);
  v3 = (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)(v2 + 240) >> 64));
  return sub_1804EF5DC((__int64)&off_1807003F0, (__int64)v3, v3, a2, 1u);
}
