/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448____::_1_::catch$0 @ 0x180240B76
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 */

void *__fastcall ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // r9d

  v2 = **(_DWORD **)(a2 + 56);
  *(_DWORD *)(a2 + 80) = v2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_70adde5b83c034c287487269e6543c1e_Traceguids, v2);
  }
  return &loc_1801E8BA4;
}
