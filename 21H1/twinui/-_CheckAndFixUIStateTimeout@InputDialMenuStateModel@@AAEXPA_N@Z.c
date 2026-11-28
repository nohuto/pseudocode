/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AAEXPA_N@Z @ 0x102A3AC7
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AAEXXZ @ 0x102A5B96 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AAEXXZ.c)
 */

void __thiscall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(InputDialMenuStateModel *this, bool *a2)
{
  int v3; // eax
  LONGLONG v4; // kr00_8
  LARGE_INTEGER SystemTime; // [esp+14h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = *((_DWORD *)this + 45);
  if ( v3 == 3 || v3 == 1 )
  {
    NtQuerySystemTime(&SystemTime);
    v4 = SystemTime.QuadPart - *((_QWORD *)this + 23);
    if ( v4 >= 0 && (SystemTime.QuadPart >= *((_QWORD *)this + 23) && HIDWORD(v4) != 0 || (unsigned int)v4 > 0x1312D00) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        50,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        *((_DWORD *)this + 45));
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 56))(*((_DWORD *)this + 44));
      *a2 = 1;
    }
  }
}
