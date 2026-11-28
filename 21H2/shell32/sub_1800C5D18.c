/*
 * XREFs of sub_1800C5D18 @ 0x1800C5D18
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_1800C5B00 @ 0x1800C5B00 (sub_1800C5B00.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800C5D90 @ 0x1800C5D90 (sub_1800C5D90.c)
 */

void __fastcall sub_1800C5D18(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = a1 + 1096;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = -1;
    sub_1800C5D90(v2, 0LL);
  }
  *(_DWORD *)(a1 + 168) = 0;
  v3 = *(void **)(a1 + 160);
  if ( v3 )
  {
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1800C5D90, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = -1;
}
