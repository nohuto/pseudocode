/*
 * XREFs of ?CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z @ 0x69C426A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ @ 0x69C42CC8 (-_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ.c)
 *     ?_CreateFlyout@CWakeUI@@AAEJXZ @ 0x69C42E33 (-_CreateFlyout@CWakeUI@@AAEJXZ.c)
 *     ?_CreateParser@CWakeUI@@AAEJXZ @ 0x69C42EA7 (-_CreateParser@CWakeUI@@AAEJXZ.c)
 *     ?_InitializeDUI@CWakeUI@@AAEJXZ @ 0x69C42ED5 (-_InitializeDUI@CWakeUI@@AAEJXZ.c)
 */

int __stdcall CWakeUI::CreateAndShow(CWakeUI *this, HWND a2, const unsigned __int16 *a3, struct IWakeUIEvents *a4)
{
  int result; // eax
  unsigned int v5; // kr00_4

  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a4;
  result = CWakeUI::_InitializeDUI(this);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 9));
    v5 = wcslen(a3);
    result = _AllocStringWorker<CTCoAllocPolicy>(a3, v5, v5, (char **)this + 9);
    if ( result >= 0 )
    {
      result = CWakeUI::_CreateParser(this);
      if ( result >= 0 )
      {
        result = CWakeUI::_CreateFlyout(this);
        if ( result >= 0 )
        {
          result = CWakeUI::_CreateAndSetFlyoutContent(this);
          if ( result >= 0 )
            return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 136))(
                     *(_DWORD *)(**((_DWORD **)this + 10) + 136),
                     *((_DWORD *)this + 10));
        }
      }
    }
  }
  return result;
}
