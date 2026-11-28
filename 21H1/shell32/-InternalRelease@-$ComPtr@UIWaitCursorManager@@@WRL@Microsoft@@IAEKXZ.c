/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7
 * Callers:
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698FB5D2 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A39E17 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$C.c)
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAE@XZ @ 0x69A3AE83 (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x69C6705C (-_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CWaitCursorManager@@UAGKXZ @ 0x699327A0 (-Release@CWaitCursorManager@@UAGKXZ.c)
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(CWaitCursorManager **this)
{
  CWaitCursorManager *v1; // edx
  signed __int32 result; // eax
  signed __int32 (__stdcall *v3)(CWaitCursorManager *); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(signed __int32 (__stdcall **)(CWaitCursorManager *))(*(_DWORD *)v1 + 8);
    if ( v3 == CWaitCursorManager::Release )
      return CWaitCursorManager::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, CWaitCursorManager *))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
