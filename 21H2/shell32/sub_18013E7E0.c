/*
 * XREFs of sub_18013E7E0 @ 0x18013E7E0
 * Callers:
 *     sub_180144798 @ 0x180144798 (sub_180144798.c)
 * Callees:
 *     sub_18013EB4C @ 0x18013EB4C (sub_18013EB4C.c)
 */

__int64 __fastcall sub_18013E7E0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805CF2B8;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805CF2A0;
  *(_DWORD *)(a1 + 16) = 3;
  Cnd_init_in_situ((_Cnd_t)(a1 + 24));
  Mtx_init_in_situ((_Mtx_t)(a1 + 96), 2);
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)a1 = &off_1805CF260;
  *(_BYTE *)(a1 + 176) = 0;
  sub_18013EB4C(a1 + 192, a2);
  return a1;
}
