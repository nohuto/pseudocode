/*
 * XREFs of ?Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z @ 0x103C40FF
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ @ 0x103C4BFB (-_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AAEJXZ @ 0x103C4C62 (-_InitializeSwitcherButton@CTransportControlsElement@@AAEJXZ.c)
 *     ??0CTransportControlsManager@@QAE@PAVCTransportControlsElement@@PAUHWND__@@@Z @ 0x103C7B64 (--0CTransportControlsManager@@QAE@PAVCTransportControlsElement@@PAUHWND__@@@Z.c)
 */

HRESULT __thiscall CTransportControlsElement::Initialize(CTransportControlsElement *this, HWND a2, bool a3)
{
  CTransportControlsManager *v4; // eax
  CTransportControlsManager *v5; // eax
  int NextButtons; // ecx
  shell::TaskScheduler **v7; // edx

  if ( !*((_DWORD *)this + 12) )
  {
    v4 = (CTransportControlsManager *)operator new(0x78u);
    v5 = v4 ? CTransportControlsManager::CTransportControlsManager(v4, this, a2) : 0;
    *((_DWORD *)this + 12) = v5;
    if ( !v5 )
      return -2147024882;
  }
  *((_BYTE *)this + 42) = a3;
  NextButtons = CTransportControlsElement::_InitializePrevNextButtons(this);
  if ( NextButtons >= 0 )
  {
    NextButtons = CTransportControlsElement::_InitializeSwitcherButton(this);
    if ( NextButtons >= 0 )
    {
      NextButtons = 0;
      v7 = (shell::TaskScheduler **)(*((_DWORD *)this + 12) + 68);
      if ( !*v7 )
        return shell::TaskScheduler::CreateInstance(&CTransportControlsManager::TOID_MTC_TaskScheduler, v7);
    }
  }
  return NextButtons;
}
