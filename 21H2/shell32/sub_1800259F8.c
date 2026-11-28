/*
 * XREFs of sub_1800259F8 @ 0x1800259F8
 * Callers:
 *     sub_180025944 @ 0x180025944 (sub_180025944.c)
 *     DoEnvironmentSubstW @ 0x1801D5DB0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801D60C0 (ExtractAssociatedIconExW.c)
 *     sub_1801D6678 @ 0x1801D6678 (sub_1801D6678.c)
 *     sub_1801D6A88 @ 0x1801D6A88 (sub_1801D6A88.c)
 *     sub_1801D8EDC @ 0x1801D8EDC (sub_1801D8EDC.c)
 *     sub_1801D9090 @ 0x1801D9090 (sub_1801D9090.c)
 *     sub_1801D9320 @ 0x1801D9320 (sub_1801D9320.c)
 *     sub_1801D9740 @ 0x1801D9740 (sub_1801D9740.c)
 *     SheChangeDirExW @ 0x1801D9B90 (SheChangeDirExW.c)
 *     sub_1801D9F24 @ 0x1801D9F24 (sub_1801D9F24.c)
 *     sub_1801DA254 @ 0x1801DA254 (sub_1801DA254.c)
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 *     sub_1801DAB14 @ 0x1801DAB14 (sub_1801DAB14.c)
 *     sub_1801DAC68 @ 0x1801DAC68 (sub_1801DAC68.c)
 *     sub_1801DB4C4 @ 0x1801DB4C4 (sub_1801DB4C4.c)
 *     sub_1801DC2BC @ 0x1801DC2BC (sub_1801DC2BC.c)
 *     sub_1801DC738 @ 0x1801DC738 (sub_1801DC738.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800259F8(_WORD *a1, __int64 a2, __int64 a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  __int16 v6; // ax
  _WORD *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = *(_WORD *)((char *)a1 + v5);
        if ( !v6 )
          break;
        *a1++ = v6;
        --a2;
      }
      while ( a2 );
    }
    v7 = a1 - 1;
    if ( a2 )
      v7 = a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
