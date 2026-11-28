/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AAEJXZ @ 0x101CD703
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UAEXIPAX@Z @ 0x101CB850 (-OnInvoke@AutoPlayTile@@UAEXIPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z @ 0x101CBEC8 (-SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z.c)
 *     ?_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z @ 0x101CD4C6 (-_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AAEJH@Z @ 0x101CD834 (-_OnDownloadError@AutoPlayTile@@AAEJH@Z.c)
 */

HRESULT __thiscall AutoPlayTile::_OnDownloadComplete(AutoPlayTile *this)
{
  HRESULT v2; // esi
  CAutoPlayHandlerChooser *v3; // eax
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           *((_DWORD *)this + 72)) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError(this, 9919);
    }
    else
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
             *(_DWORD *)(*(_DWORD *)ppv + 64),
             ppv,
             *((_DWORD *)this + 71));
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 66, (int *)&ppv);
        v2 = AutoPlayTile::_Init(this, *((struct IAutoplayHandler **)this + 66), 0);
        if ( v2 >= 0 )
        {
          v3 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 70);
          *((_DWORD *)this + 67) = 0;
          if ( *((_DWORD *)this + 68) )
          {
            CAutoPlayHandlerChooser::SelectTile(v3, this);
          }
          else
          {
            *((_DWORD *)v3 + 34) = 1;
            v4 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent(this, v4);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v6 = StrToID(L"eProvider");
            v7 = DirectUI::Element::FindDescendent(this, v6);
            if ( v7 )
              DirectUI::Element::SetLayoutPos(v7, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
