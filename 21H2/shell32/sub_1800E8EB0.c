/*
 * XREFs of sub_1800E8EB0 @ 0x1800E8EB0
 * Callers:
 *     sub_1800E8E74 @ 0x1800E8E74 (sub_1800E8E74.c)
 *     sub_180162FD1 @ 0x180162FD1 (sub_180162FD1.c)
 *     sub_18029B4F0 @ 0x18029B4F0 (sub_18029B4F0.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

void __fastcall sub_1800E8EB0(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805B85E0;
  v2 = *(LPVOID **)(a1 + 8);
  if ( v2 )
  {
    sub_1800C5110(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
