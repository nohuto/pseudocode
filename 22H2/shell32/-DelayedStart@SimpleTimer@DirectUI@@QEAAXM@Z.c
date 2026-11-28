/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180324B68
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x180323F10 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18032C0D8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803382AC (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180338320 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18032B4FC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // xmm1_4
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+24h] [rbp-3Ch]
  int v7; // [rsp+2Ch] [rbp-34h]
  int v8; // [rsp+30h] [rbp-30h]
  _DWORD v9[5]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v8 = *((_DWORD *)this + 5);
  v9[0] = -1;
  *(_QWORD *)&v9[1] = DirectUI::SimpleTimer::s_ActionCallback;
  v6 = LODWORD(a2);
  v7 = v4;
  v5 = 40;
  *(_QWORD *)&v9[3] = this;
  *(_QWORD *)this = CreateAction(&v5);
}
