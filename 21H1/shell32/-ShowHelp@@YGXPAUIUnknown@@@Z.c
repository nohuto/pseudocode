/*
 * XREFs of ?ShowHelp@@YGXPAUIUnknown@@@Z @ 0x69B617D8
 * Callers:
 *     ?Execute@CHelpExecute@@UAGJXZ @ 0x69B611C0 (-Execute@CHelpExecute@@UAGJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240 (-OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall ShowHelp(IUnknown *this)
{
  LPARAM v1; // [esp+0h] [ebp-28h]
  HWND hWnd; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)ppvOut[0] + 12))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
         ppvOut[0],
         &hWnd) >= 0 )
  {
    PostMessageW(hWnd, 0x111u, 0x7091uLL, v1);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
}
