/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z @ 0x1036C371 (-GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ @ 0x1036C919 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QAEJPAPAXPAK@Z @ 0x1036CB20 (-Serialize@CQuickLinkInfoPriv@@QAEJPAPAXPAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDD52 (-GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

HRESULT __stdcall CQuickSharingTargetList::UpdateTarget(CQuickLinkInfoPriv *a1, int a2, int a3)
{
  CQuickSharingTargetList *v3; // ecx
  HRESULT MruDataList; // ebx
  LPVOID v5; // eax
  struct IMruDataList2 *v6; // esi
  int i; // eax
  int v8; // ebx
  int v10; // [esp+0h] [ebp-A4h]
  struct QUICK_LINK_INFO_PRIV *v11; // [esp+0h] [ebp-A4h]
  struct QUICK_LINK_INFO_PRIV *v12; // [esp+4h] [ebp-A0h]
  struct QUICK_LINK_INFO_PRIV *v13; // [esp+4h] [ebp-A0h]
  int v14; // [esp+10h] [ebp-94h] BYREF
  _BYTE v15[44]; // [esp+14h] [ebp-90h] BYREF
  unsigned int v16; // [esp+40h] [ebp-64h]
  int v17; // [esp+44h] [ebp-60h] BYREF
  int v18; // [esp+48h] [ebp-5Ch] BYREF
  _BYTE v19[8]; // [esp+4Ch] [ebp-58h] BYREF
  LPCWSTR lpFileName; // [esp+54h] [ebp-50h]
  int v21; // [esp+78h] [ebp-2Ch]
  int v22; // [esp+7Ch] [ebp-28h] BYREF
  LPVOID v23; // [esp+80h] [ebp-24h]
  LPVOID v24; // [esp+84h] [ebp-20h]
  int v25; // [esp+88h] [ebp-1Ch]
  unsigned int v26; // [esp+8Ch] [ebp-18h] BYREF
  struct IMruDataList2 *v27; // [esp+90h] [ebp-14h] BYREF
  HGLOBAL hMem; // [esp+94h] [ebp-10h] BYREF
  int v29; // [esp+98h] [ebp-Ch] BYREF
  HGLOBAL v30[2]; // [esp+9Ch] [ebp-8h] BYREF

  v27 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v3, &v27);
  if ( MruDataList >= 0 )
  {
    v30[0] = 0;
    hMem = 0;
    MruDataList = CQuickLinkInfoPriv::Serialize(a1, &hMem, (unsigned int *)v30);
    if ( MruDataList < 0 )
      goto LABEL_37;
    v5 = GlobalLock(hMem);
    v6 = v27;
    v23 = v5;
    if ( (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, LPVOID, HGLOBAL, int *))(*(_DWORD *)v27 + 24))(
           *(_DWORD *)(*(_DWORD *)v27 + 24),
           v27,
           v5,
           v30[0],
           &v29) < 0 )
    {
      if ( a2 )
      {
        if ( a2 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((LPCWSTR *)a1);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, LPVOID, int, HGLOBAL, _DWORD))(*(_DWORD *)v6 + 20))(
                          *(_DWORD *)(*(_DWORD *)v6 + 20),
                          v6,
                          v23,
                          -1,
                          v30[0],
                          0);
          if ( MruDataList < 0 )
          {
            if ( *((_DWORD *)a1 + 3) )
              DeleteFileW(*((LPCWSTR *)a1 + 3));
          }
        }
      }
      goto LABEL_35;
    }
    if ( a2 )
    {
      if ( a2 != 1 )
        goto LABEL_35;
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v18);
      MruDataList = GetQuickLinkAtIndex((struct IMruDataList2 *)v19, v10, v12);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, int))(*(_DWORD *)v6 + 36))(
                        *(_DWORD *)(*(_DWORD *)v6 + 36),
                        v6,
                        v29);
        if ( MruDataList >= 0 )
        {
          if ( lpFileName )
            DeleteFileW(lpFileName);
        }
      }
    }
    else
    {
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v18);
      MruDataList = GetQuickLinkAtIndex((struct IMruDataList2 *)v19, v10, v12);
      if ( MruDataList >= 0 )
      {
        v26 = 0;
        v30[0] = 0;
        *((_DWORD *)a1 + 12) = v21 + 1;
        MruDataList = CQuickLinkInfoPriv::Serialize(a1, v30, &v26);
        if ( MruDataList >= 0 )
        {
          v24 = GlobalLock(v30[0]);
          CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v14);
          for ( i = v29; ; i = v8 )
          {
            v25 = i;
            if ( i <= 0 )
              break;
            v8 = i - 1;
            if ( GetQuickLinkAtIndex((struct IMruDataList2 *)v15, (int)v11, v13) < 0 || v16 >= *((_DWORD *)a1 + 12) )
              break;
          }
          MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((LPCWSTR *)a1);
          if ( MruDataList >= 0 )
          {
            MruDataList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, LPVOID, int, unsigned int, _DWORD))(*(_DWORD *)v6 + 20))(
                            *(_DWORD *)(*(_DWORD *)v6 + 20),
                            v6,
                            v24,
                            v25,
                            v26,
                            0);
            if ( MruDataList < 0 )
            {
              if ( *((_DWORD *)a1 + 3) )
                DeleteFileW(*((LPCWSTR *)a1 + 3));
            }
            else
            {
              MruDataList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, int))(*(_DWORD *)v6 + 36))(
                              *(_DWORD *)(*(_DWORD *)v6 + 36),
                              v6,
                              v29 + 1);
              if ( MruDataList >= 0 && lpFileName )
                DeleteFileW(lpFileName);
            }
          }
          FreeQuickLinkPrivInfo(v11);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v14);
          if ( v24 )
            GlobalUnlock(v30[0]);
        }
        GlobalFree(v30[0]);
      }
    }
    FreeQuickLinkPrivInfo(v11);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
LABEL_35:
    if ( v23 )
      GlobalUnlock(hMem);
LABEL_37:
    GlobalFree(hMem);
    if ( MruDataList >= 0 )
      goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_ll(
      0x11u,
      &WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      MruDataList,
      a2);
  }
LABEL_42:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  return MruDataList;
}
