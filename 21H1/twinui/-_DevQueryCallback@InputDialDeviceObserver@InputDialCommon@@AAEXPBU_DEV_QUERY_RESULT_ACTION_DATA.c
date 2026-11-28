/*
 * XREFs of ?_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101187F4
 * Callers:
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101187E0 (-s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnPairedStateChanged@CInputDialExperienceManager@@UAGJ_N@Z @ 0x10118860 (-OnPairedStateChanged@CInputDialExperienceManager@@UAGJ_N@Z.c)
 */

void __thiscall InputDialCommon::InputDialDeviceObserver::_DevQueryCallback(
        InputDialCommon::InputDialDeviceObserver *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  int (__stdcall *v3)(CInputDialExperienceManager *__hidden, bool); // esi
  CInputDialExperienceManager *v5; // [esp-8h] [ebp-10h]
  int v6; // [esp-4h] [ebp-Ch]

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      if ( ++*(_DWORD *)this != 1 )
        return;
      InputDial::InputDialTraceProvider::Info(
        "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
        "na",
        160,
        "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
        1);
      v6 = 1;
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      if ( (*(_DWORD *)this)-- != 1 )
        return;
      InputDial::InputDialTraceProvider::Info(
        "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
        "na",
        167,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        0);
      v6 = 0;
    }
    v5 = (CInputDialExperienceManager *)*((_DWORD *)this + 2);
    v3 = **(int (__stdcall ***)(CInputDialExperienceManager *__hidden, bool))v5;
    goto LABEL_12;
  }
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
      "na",
      174,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *(_DWORD *)this);
    if ( !*(_DWORD *)this )
    {
      v6 = 0;
      v5 = (CInputDialExperienceManager *)*((_DWORD *)this + 2);
      v3 = **(int (__stdcall ***)(CInputDialExperienceManager *__hidden, bool))v5;
      if ( v3 == CInputDialExperienceManager::OnPairedStateChanged )
      {
        CInputDialExperienceManager::OnPairedStateChanged(v5, 0);
        return;
      }
LABEL_12:
      ((void (__thiscall *)(int (__stdcall *)(CInputDialExperienceManager *__hidden, bool), CInputDialExperienceManager *, int))v3)(
        v3,
        v5,
        v6);
    }
  }
}
