/*
 * XREFs of sub_18004C7D0 @ 0x18004C7D0
 * Callers:
 *     sub_18001A958 @ 0x18001A958 (sub_18001A958.c)
 *     sub_18001FD90 @ 0x18001FD90 (sub_18001FD90.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_1800342E4 @ 0x1800342E4 (sub_1800342E4.c)
 *     sub_180046BB0 @ 0x180046BB0 (sub_180046BB0.c)
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     sub_18005EEF0 @ 0x18005EEF0 (sub_18005EEF0.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_18006C62C @ 0x18006C62C (sub_18006C62C.c)
 *     sub_18006E1E0 @ 0x18006E1E0 (sub_18006E1E0.c)
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 *     sub_18007C048 @ 0x18007C048 (sub_18007C048.c)
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007CD10 @ 0x18007CD10 (sub_18007CD10.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18007EB04 @ 0x18007EB04 (sub_18007EB04.c)
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_180103D60 @ 0x180103D60 (sub_180103D60.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 *     sub_180111C80 @ 0x180111C80 (sub_180111C80.c)
 *     sub_180113200 @ 0x180113200 (sub_180113200.c)
 *     sub_1801E30E0 @ 0x1801E30E0 (sub_1801E30E0.c)
 *     sub_18020F634 @ 0x18020F634 (sub_18020F634.c)
 *     sub_180219E58 @ 0x180219E58 (sub_180219E58.c)
 *     sub_1802224E8 @ 0x1802224E8 (sub_1802224E8.c)
 *     sub_180290094 @ 0x180290094 (sub_180290094.c)
 *     sub_1802A3324 @ 0x1802A3324 (sub_1802A3324.c)
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_180350B40 @ 0x180350B40 (sub_180350B40.c)
 *     sub_1803519B0 @ 0x1803519B0 (sub_1803519B0.c)
 *     sub_1803B0C90 @ 0x1803B0C90 (sub_1803B0C90.c)
 *     sub_1803B0D50 @ 0x1803B0D50 (sub_1803B0D50.c)
 *     sub_1803E2A34 @ 0x1803E2A34 (sub_1803E2A34.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 *     sub_1803F1D54 @ 0x1803F1D54 (sub_1803F1D54.c)
 *     sub_18044DBC0 @ 0x18044DBC0 (sub_18044DBC0.c)
 *     sub_180450838 @ 0x180450838 (sub_180450838.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_1804549D8 @ 0x1804549D8 (sub_1804549D8.c)
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_1804A0998 @ 0x1804A0998 (sub_1804A0998.c)
 *     sub_1804A0AC4 @ 0x1804A0AC4 (sub_1804A0AC4.c)
 *     sub_180506820 @ 0x180506820 (sub_180506820.c)
 *     sub_180538020 @ 0x180538020 (sub_180538020.c)
 *     sub_18053D79C @ 0x18053D79C (sub_18053D79C.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_18004C7D0(int *a1, int a2)
{
  int v3; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax

  if ( a2 < 0 )
    return 0LL;
  v3 = *a1;
  if ( a2 >= *a1 )
    return 0LL;
  if ( a2 < v3 - 1 )
  {
    memmove(
      (void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a2 * a1[5])),
      (const void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a1[5] * (a2 + 1))),
      (unsigned int)(a1[5] * (v3 - a2 - 1)));
    v3 = *a1;
  }
  v4 = a1[6];
  *a1 = v3 - 1;
  v5 = v3 - 1 + v4 - 1 - (v3 - 1 + v4 - 1) % v4;
  if ( (v5 & 0x80000000) == 0 && v5 < a1[4] )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (void *)*((_QWORD *)a1 + 1);
    v9 = (unsigned int)a1[5] * (unsigned __int128)v5;
    if ( is_mul_ok((unsigned int)a1[5], v5) )
    {
      if ( v8 )
        v10 = HeapReAlloc(ProcessHeap, DWORD2(v9), v8, (unsigned int)a1[5] * (unsigned __int64)v5);
      else
        v10 = HeapAlloc(ProcessHeap, DWORD2(v9), (unsigned int)a1[5] * (unsigned __int64)v5);
      if ( v10 )
        *((_QWORD *)a1 + 1) = v10;
    }
    a1[4] = v5;
  }
  return 1LL;
}
