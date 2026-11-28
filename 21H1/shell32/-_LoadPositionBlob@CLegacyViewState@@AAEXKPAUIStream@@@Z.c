/*
 * XREFs of ?_LoadPositionBlob@CLegacyViewState@@AAEXKPAUIStream@@@Z @ 0x69C5B78A
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535 (-LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

void __thiscall CLegacyViewState::_LoadPositionBlob(HLOCAL *this, SIZE_T uBytes)
{
  HLOCAL v3; // eax
  unsigned __int16 *v4; // esi
  unsigned __int16 *v5; // ebx
  HDPA v6; // eax
  int v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-8h] BYREF

  if ( this[2] )
    LocalFree(this[2]);
  LODWORD(v8) = uBytes;
  v3 = LocalAlloc(0x40u, v8);
  this[2] = v3;
  if ( v3 )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, HLOCAL, _DWORD, int *))(*(_DWORD *)HIDWORD(uBytes) + 12))(
           *(_DWORD *)(*(_DWORD *)HIDWORD(uBytes) + 12),
           HIDWORD(uBytes),
           v3,
           uBytes,
           &v9) >= 0
      && v9 == (_DWORD)uBytes )
    {
      v4 = (unsigned __int16 *)this[2];
      v5 = (unsigned __int16 *)((char *)v4 + uBytes - 12);
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this);
      v6 = DPA_Create(16);
      *this = v6;
      if ( v6 )
      {
        for ( ; v4 <= v5; v4 = (unsigned __int16 *)((char *)v4 + v4[4] + 8) )
        {
          if ( !v4[4] )
            break;
          if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this, v4, v7) < 0 )
            break;
        }
      }
    }
  }
}
