/*
 * XREFs of ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x180157DA0
 * Callers:
 *     ??_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180157E40 (--_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18015943C (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  _TP_TIMER *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::DelayedProgressDisplayer::`vftable';
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 1), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
}
