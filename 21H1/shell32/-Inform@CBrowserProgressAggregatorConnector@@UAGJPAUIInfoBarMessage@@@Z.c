/*
 * XREFs of ?Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BBD600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QAEHH@Z @ 0x69BBD564 (-Create@-$CDPA_Base@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QAEHH@Z.c)
 *     ?Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z @ 0x69BBD580 (-Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::Inform(
        CBrowserProgressAggregatorConnector *this,
        struct IInfoBarMessage *p)
{
  int v2; // ecx
  int IsCurrentSession; // edi
  int v5; // [esp+Ch] [ebp-4h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 11),
                       *((_DWORD *)this + 10),
                       &v5);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 9) && v5 )
    {
      CBrowserProgressAggregator::Inform(*((_DWORD *)this + 11), p);
    }
    else if ( *((_DWORD *)this + 12)
           || CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)this + 12, v2) )
    {
      IsCurrentSession = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                           (HDPA *)this + 12,
                           p,
                           v2);
      if ( IsCurrentSession >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IInfoBarMessage *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return IsCurrentSession;
}
