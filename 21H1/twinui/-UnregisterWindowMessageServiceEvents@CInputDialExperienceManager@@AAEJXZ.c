/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AAEJXZ @ 0x10292F24
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UAGJXZ @ 0x1028E700 (-Close@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  _DWORD *v4; // ebx
  _DWORD *v7; // [esp+8h] [ebp-8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    24,
    "UnregisterWindowMessageService");
  if ( *((_DWORD *)this + 88) )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 90);
    v3 = (_DWORD *)*((_DWORD *)this + 89);
    v4 = (_DWORD *)((char *)this + 352);
    v7 = v2;
    while ( v3 != v2 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v4 + 16))(*(_DWORD *)(*(_DWORD *)*v4 + 16), *v4, *v3);
      v2 = v7;
      ++v3;
    }
    *((_DWORD *)this + 90) = *((_DWORD *)this + 89);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 88);
  }
  return 0;
}
