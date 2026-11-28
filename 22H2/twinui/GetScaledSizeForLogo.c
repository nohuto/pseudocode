/*
 * XREFs of GetScaledSizeForLogo @ 0x1802915B8
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180261FEC (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x180196608 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall GetScaledSizeForLogo(__int64 a1, int a2, __int64 *a3)
{
  int v4; // ecx
  __int64 v6; // [rsp+20h] [rbp-10h] BYREF
  __int64 v7; // [rsp+28h] [rbp-8h] BYREF

  v6 = 0x2000000020LL;
  Geometry::CSize::MulDiv((int *)&v7, (int *)&v6, a2, 100);
  v4 = 24;
  if ( (int)v7 > 24 )
  {
    if ( (int)v7 <= 34 )
    {
      v6 = 0x2000000020LL;
      goto LABEL_7;
    }
    v4 = 48;
    if ( (int)v7 > 48 )
    {
      v6 = 0x4000000040LL;
      goto LABEL_7;
    }
  }
  LODWORD(v6) = v4;
  HIDWORD(v6) = v4;
LABEL_7:
  *a3 = v6;
  return 0LL;
}
