/*
 * XREFs of ?_RedrawFrame@CDUIViewFrame@@AAEXXZ @ 0x698E3B1F
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A63 (-_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDUIViewFrame::_RedrawFrame(CDUIViewFrame *this)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 12),
         (const GUID *const)&SID_SDelayedVisibility,
         &_GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
         ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 16))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
         ppvOut[0]) )
  {
    if ( !*((_DWORD *)this + 18) )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 12))(
        *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
        ppvOut[0]);
  }
  else
  {
    UpdateWindow(*((HWND *)this + 11));
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
}
