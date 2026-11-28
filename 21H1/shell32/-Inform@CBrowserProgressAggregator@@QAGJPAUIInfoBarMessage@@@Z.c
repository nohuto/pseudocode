/*
 * XREFs of ?Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z @ 0x69BBD580
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BBD600 (-Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ @ 0x69900B38 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QAEHH@Z @ 0x69BBD564 (-Create@-$CDPA_Base@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QAEHH@Z.c)
 */

int __fastcall CBrowserProgressAggregator::Inform(int a1, void *a2)
{
  int v4; // ecx
  int appended; // edi
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+Ch] [ebp-8h]

  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 12);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 12));
  if ( *(_DWORD *)(a1 + 84)
    || CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)(a1 + 84), v4) )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)(a1 + 84), a2, v4);
    if ( appended >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      CBrowserProgressAggregator::_EnsureInfoBarsPosted((CBrowserProgressAggregator *)a1);
    }
  }
  else
  {
    appended = -2147467259;
  }
  LeaveCriticalSection(lpCriticalSection);
  return appended;
}
