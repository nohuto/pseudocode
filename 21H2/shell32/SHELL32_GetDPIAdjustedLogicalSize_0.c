/*
 * XREFs of SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC
 * Callers:
 *     sub_180069660 @ 0x180069660 (sub_180069660.c)
 *     SHELL32_GetDPIAdjustedLogicalSize @ 0x1800696E0 (SHELL32_GetDPIAdjustedLogicalSize.c)
 *     sub_18020C130 @ 0x18020C130 (sub_18020C130.c)
 *     sub_180214EE0 @ 0x180214EE0 (sub_180214EE0.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     ceilf @ 0x180153C27 (ceilf.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 */

__int64 __fastcall SHELL32_GetDPIAdjustedLogicalSize_0(__int64 a1, int a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // ecx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 > 96 )
  {
    if ( (unsigned int)sub_180539240() )
    {
      v12 = 96;
      sub_180079C90(a1, &v12, 0LL);
      if ( v12 <= 192 )
      {
        v12 = 256;
        sub_18007A460(a1, &v12, 0LL);
        v7 = v4 - 96;
        v8 = v12 - 96;
        if ( a3 )
        {
          v9 = 160;
          v10 = MulDiv(v7, 160, v8);
          v11 = (int)ceilf(160.0 / (float)v8);
          if ( v10 < 160 - v11 )
          {
            v9 = v10;
            if ( v10 <= v11 )
              v9 = 0;
          }
        }
        else
        {
          v9 = MulDiv(v7, v8, 160);
        }
        return (unsigned int)(v9 + 96);
      }
    }
  }
  return v4;
}
