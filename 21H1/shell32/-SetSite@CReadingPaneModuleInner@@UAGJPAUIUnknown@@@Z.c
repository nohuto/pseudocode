/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698ED3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetSite@CReadingPaneModuleHost@@QAEJPAUIUnknown@@@Z @ 0x698ED4CD (-SetSite@CReadingPaneModuleHost@@QAEJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CReadingPaneModuleInner::SetSite(CReadingPaneModuleInner *this, IUnknown *punk)
{
  CReadingPaneModuleHost *v2; // ecx
  void *ppvOut[4]; // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  if ( !punk && *((int *)this + 19) >= 0 )
  {
    ppvOut[0] = 0;
    v5 = 0;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &IID_IBrowserWithActivationNotification,
           &_GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           ppvOut) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut[0] + 20))(
        *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
        ppvOut[0],
        *((_DWORD *)this + 20));
    v5 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  }
  IUnknown_Set((IUnknown **)this + 1, punk);
  v2 = (CReadingPaneModuleHost *)*((_DWORD *)this + 6);
  if ( v2 )
    CReadingPaneModuleHost::SetSite(v2, punk);
  if ( punk )
  {
    ppvOut[0] = 0;
    v5 = 1;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &IID_IBrowserWithActivationNotification,
           &_GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           ppvOut) >= 0 )
      *((_DWORD *)this + 19) = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)ppvOut[0] + 16))(
                                 *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
                                 ppvOut[0],
                                 this != (CReadingPaneModuleInner *)136 ? (char *)this + 20 : 0,
                                 (char *)this + 80);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  }
  return 0;
}
