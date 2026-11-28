/*
 * XREFs of sub_18010F894 @ 0x18010F894
 * Callers:
 *     sub_18001F7AC @ 0x18001F7AC (sub_18001F7AC.c)
 *     sub_180109420 @ 0x180109420 (sub_180109420.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_1801E0ED4 @ 0x1801E0ED4 (sub_1801E0ED4.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 *     sub_180244CF0 @ 0x180244CF0 (sub_180244CF0.c)
 *     sub_1802F01E0 @ 0x1802F01E0 (sub_1802F01E0.c)
 *     sub_18032C124 @ 0x18032C124 (sub_18032C124.c)
 *     sub_18036924C @ 0x18036924C (sub_18036924C.c)
 *     sub_180372024 @ 0x180372024 (sub_180372024.c)
 *     sub_1803780F0 @ 0x1803780F0 (sub_1803780F0.c)
 *     sub_18037843C @ 0x18037843C (sub_18037843C.c)
 *     sub_180378BE8 @ 0x180378BE8 (sub_180378BE8.c)
 *     sub_18041BB50 @ 0x18041BB50 (sub_18041BB50.c)
 *     sub_18041BC84 @ 0x18041BC84 (sub_18041BC84.c)
 *     sub_18049488C @ 0x18049488C (sub_18049488C.c)
 *     sub_180494990 @ 0x180494990 (sub_180494990.c)
 *     sub_1804C3B74 @ 0x1804C3B74 (sub_1804C3B74.c)
 *     sub_1804E64E4 @ 0x1804E64E4 (sub_1804E64E4.c)
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 */

__int64 __fastcall sub_18010F894(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v3; // edi
  LPVOID *v7; // rcx

  v3 = 0;
  if ( a2 )
  {
    sub_18005F468(a1);
    v3 = sub_1800A1D20(v7, (unsigned __int64)v7[1] + a3);
    if ( v3 >= 0 )
    {
      sub_1800C6D7C((_WORD *)(*a1 + 2LL * a1[1]), a3 + 1, a2, a3);
      a1[1] += a3;
    }
  }
  return (unsigned int)v3;
}
