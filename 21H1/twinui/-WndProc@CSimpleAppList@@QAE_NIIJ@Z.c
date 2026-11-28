/*
 * XREFs of ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CGJPAUHWND__@@IIJ@Z @ 0x102B3380 (-s_WndProc@CAppListHelper@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5 (-_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z @ 0x102B2E2D (-_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z.c)
 */

bool __thiscall CSimpleAppList::WndProc(LPITEMIDLIST *this, unsigned int a2, HANDLE hChange, DWORD dwProcId)
{
  ITEMIDLIST *v4; // esi
  unsigned int v5; // ebx
  LPITEMIDLIST *v6; // edi
  int v7; // ecx
  int v8; // eax
  struct DirectUI::Element *Descendent; // ecx
  int v10; // edx
  struct DirectUI::Element **v11; // ecx
  DirectUI::Element *Parent; // esi
  unsigned __int16 v13; // ax
  DirectUI::Value *v14; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v15; // ecx
  HANDLE v16; // esi
  void *v18; // edi
  _DWORD *Children; // eax
  int v20; // esi
  struct DirectUI::Element *v21; // edi
  unsigned int v22; // ecx
  BOOL v23; // ebx
  unsigned int v24; // esi
  _DWORD *v25; // edx
  struct DirectUI::Element *v26; // edx
  const WCHAR *v27; // edi
  const WCHAR *v28; // eax
  int v29; // eax
  bool v30; // zf
  LPITEMIDLIST *v31; // edi
  bool v32; // cl
  LPITEMIDLIST v33; // edi
  DirectUI::Value *v34; // ecx
  int (__thiscall *v35)(_DWORD, LPITEMIDLIST, void *, int, DirectUI::Element **); // ecx
  int v36; // ecx
  int ScaleFactorForPart; // eax
  struct DirectUI::Element *v38; // [esp-4h] [ebp-54h]
  struct DirectUI::Element *v39; // [esp+Ch] [ebp-44h]
  int v40; // [esp+10h] [ebp-40h] BYREF
  unsigned int v41; // [esp+14h] [ebp-3Ch]
  _DWORD *v42; // [esp+18h] [ebp-38h]
  LPITEMIDLIST *pppidl; // [esp+1Ch] [ebp-34h] BYREF
  unsigned int v44; // [esp+20h] [ebp-30h]
  LPCWCH lpString1; // [esp+24h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-28h] BYREF
  void *ppvItem; // [esp+2Ch] [ebp-24h] BYREF
  DirectUI::Element *v48; // [esp+30h] [ebp-20h] BYREF
  LPITEMIDLIST pidl; // [esp+34h] [ebp-1Ch] BYREF
  BOOL bIgnoreCase; // [esp+38h] [ebp-18h]
  char v51[16]; // [esp+3Ch] [ebp-14h] BYREF

  v4 = (ITEMIDLIST *)dwProcId;
  v5 = 0;
  pidl = (LPITEMIDLIST)dwProcId;
  LOBYTE(bIgnoreCase) = 0;
  v6 = this;
  pppidl = this;
  pv = hChange;
  if ( a2 == 1034 )
  {
    ppvItem = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)&v6[33][4].mkid.cb,
           0,
           (LPCITEMIDLIST)dwProcId,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppvItem) >= 0 )
    {
      v35 = *(int (__thiscall **)(_DWORD, LPITEMIDLIST, void *, int, DirectUI::Element **))(*(_DWORD *)&v6[37]->mkid.cb
                                                                                          + 24);
      if ( v35(v35, v6[37], ppvItem, 2, &v48) >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v36);
        DirectUI::Element::SetWidth(v48, 344 * ScaleFactorForPart / 100);
        if ( DirectUI::Element::Add((DirectUI::Element *)v6, v48, CSimpleAppList::_s_SortItemsProc) < 0 )
          DirectUI::Element::Destroy(v48, 0);
      }
      v4 = pidl;
    }
    ILFree(v4);
    LOBYTE(bIgnoreCase) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    return bIgnoreCase;
  }
  if ( a2 == 1035 )
  {
    lpString1 = 0;
    ppvItem = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)&v6[33][4].mkid.cb,
           0,
           (LPCITEMIDLIST)dwProcId,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppvItem) >= 0 )
    {
      v18 = ppvItem;
      CoTaskMemFree((LPVOID)lpString1);
      (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWCH *))(*(_DWORD *)v18 + 68))(
        *(_DWORD *)(*(_DWORD *)v18 + 68),
        v18,
        &PKEY_AppUserModel_ID,
        &lpString1);
      v6 = pppidl;
    }
    bIgnoreCase = 1;
    if ( lpString1 && *lpString1 )
    {
      v48 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v48);
      v42 = Children;
      if ( Children )
      {
        v20 = *Children;
        v21 = 0;
        v22 = 0;
        pv = 0;
        v23 = bIgnoreCase;
        v24 = v20 & 0xFFFFFFF;
        v41 = v24;
        v44 = 0;
        do
        {
          if ( v22 >= v24 )
            break;
          v25 = Children + 1;
          if ( ((unsigned int)&_ImageBase & *Children) != 0 )
            v25 = (_DWORD *)*v25;
          v26 = (struct DirectUI::Element *)v25[v22];
          v39 = v26;
          if ( v26 )
          {
            if ( (*(int (__thiscall **)(_DWORD, struct DirectUI::Element *, GUID *, int *))(*(_DWORD *)v26 + 100))(
                   *(_DWORD *)(*(_DWORD *)v26 + 100),
                   v26,
                   &_GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
                   &v40) < 0 )
            {
              Children = v42;
              v24 = v41;
              v22 = v44;
            }
            else
            {
              v27 = lpString1;
              v28 = (const WCHAR *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v40 + 4))(
                                     *(_DWORD *)(*(_DWORD *)v40 + 4),
                                     v40);
              v29 = CompareStringOrdinal(v27, -1, v28, -1, v23);
              v24 = v41;
              v30 = v29 == 2;
              v22 = v44;
              Children = v42;
              if ( v30 )
              {
                v21 = (struct DirectUI::Element *)pv;
              }
              else
              {
                v21 = v39;
                pv = v39;
              }
            }
          }
          v44 = ++v22;
        }
        while ( !v21 );
        if ( v21 )
        {
          v38 = v21;
          v31 = pppidl;
          if ( DirectUI::Element::Remove((DirectUI::Element *)pppidl, v38) >= 0 && v24 == bIgnoreCase )
          {
            CSimpleAppList::_SetEmptyListMessage((CSimpleAppList *)v31, v32);
            v33 = v31[34];
            if ( v33 )
              (*(void (__thiscall **)(LPITEMIDLIST))(*(_DWORD *)&v33->mkid.cb + 84))(v33);
          }
        }
      }
      v34 = v48;
      if ( v48 )
      {
        v48 = 0;
        DirectUI::Value::Release(v34);
      }
    }
    ILFree(pidl);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    CoTaskMemFree((LPVOID)lpString1);
    return bIgnoreCase;
  }
  if ( a2 != 1036 )
  {
    if ( a2 != 1037 )
    {
      if ( a2 == 1038 )
      {
        if ( CSimpleAppList::_CreatePackageElement(
               (CSimpleAppList *)hChange,
               (const unsigned __int16 *)hChange,
               (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)dwProcId,
               (struct DirectUI::Element **)&pidl) >= 0 )
        {
          v8 = CLauncherSettings::GetScaleFactorForPart(v7);
          DirectUI::Element::SetWidth((DirectUI::Element *)pidl, 344 * v8 / 100);
          if ( DirectUI::Element::Add((DirectUI::Element *)v6, (struct DirectUI::Element *)pidl) < 0 )
            DirectUI::Element::Destroy((DirectUI::Element *)pidl, 0);
        }
        if ( dwProcId )
        {
          if ( *(_DWORD *)(dwProcId + 4) )
          {
            do
              CoTaskMemFree(*(LPVOID *)(*(_DWORD *)dwProcId + 4 * v5++));
            while ( v5 < *(_DWORD *)(dwProcId + 4) );
          }
          CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(dwProcId);
          CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(dwProcId);
          operator delete((void *)dwProcId);
        }
        CoTaskMemFree(pv);
      }
      return bIgnoreCase;
    }
    pidl = 0;
    Descendent = (struct DirectUI::Element *)DirectUI::Element::GetChildren(this, &pidl);
    bIgnoreCase = 1;
    if ( !Descendent )
      goto LABEL_67;
    v10 = *(_DWORD *)Descendent;
    if ( (*(_DWORD *)Descendent & 0xFFFFFFF) == 0 )
      goto LABEL_67;
    v11 = (struct DirectUI::Element **)((char *)Descendent + 4);
    if ( ((unsigned int)&_ImageBase & v10) != 0 )
      v11 = (struct DirectUI::Element **)*v11;
    Descendent = *v11;
    v48 = Descendent;
    if ( !Descendent )
    {
LABEL_67:
      if ( v6[34] )
      {
        CSimpleAppList::_SetEmptyListMessage((CSimpleAppList *)v6, (bool)Descendent);
        (*(void (__thiscall **)(LPITEMIDLIST))(*(_DWORD *)&v6[34]->mkid.cb + 84))(v6[34]);
      }
      goto LABEL_27;
    }
    if ( ((_BYTE)v6[39] & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)v6);
      if ( !Parent )
      {
LABEL_27:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McGenEventWrite_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)&LockscreenApplications_LoadPopup_Stop,
            (int)Descendent,
            bIgnoreCase,
            (PEVENT_DATA_DESCRIPTOR)v51);
        v14 = (DirectUI::Value *)pidl;
        if ( pidl )
        {
          pidl = 0;
          DirectUI::Value::Release(v14);
        }
        return bIgnoreCase;
      }
      v13 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v13);
      v48 = Descendent;
    }
    if ( Descendent )
      (*(void (__thiscall **)(DirectUI::Element *))(*(_DWORD *)Descendent + 84))(v48);
    goto LABEL_27;
  }
  v16 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, (LONG *)&pv);
  if ( v16 )
  {
    CSimpleAppList::_OnChange((CSimpleAppList *)v6, (int)pv, *pppidl, v15);
    SHChangeNotification_Unlock(v16);
  }
  return 1;
}
