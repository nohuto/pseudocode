/*
 * XREFs of ?_EnsureInitialized@CDiscretionaryShareHelper@@AAEJXZ @ 0x69B6A32F
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 */

int __thiscall CDiscretionaryShareHelper::_EnsureInitialized(HDPA *this)
{
  unsigned int v2; // esi
  int ConnectedSids; // edi
  int v4; // ecx
  unsigned int v5; // ebx
  _DWORD *v6; // edi
  HLOCAL *v7; // edi
  unsigned __int16 ***v9; // [esp+0h] [ebp-20h]
  unsigned int *v10; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h]
  enum _IdentityType v14; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  ConnectedSids = 0;
  if ( !*this )
  {
    ConnectedSids = _GetConnectedSids(&pv, (void *)1, (int *)&v14, v9, v10);
    if ( ConnectedSids >= 0 )
    {
      if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this, 2) )
      {
        v5 = 0;
        ConnectedSids = 0;
        v13 = 0;
        if ( v14 )
        {
          v6 = pv;
          do
          {
            if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this, (void *)v6[v5], v4) >= 0 )
              v6[v5] = 0;
            ++v5;
          }
          while ( v5 < v14 );
          ConnectedSids = 0;
        }
      }
      else
      {
        ConnectedSids = -2147024882;
        v13 = -2147024882;
      }
      if ( v14 )
      {
        v7 = (HLOCAL *)pv;
        do
          LocalFree(v7[v2++]);
        while ( v2 < v14 );
        ConnectedSids = v13;
      }
      CoTaskMemFree(pv);
    }
  }
  return ConnectedSids;
}
