/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     _EnumShellItemsFromUnknown@8 @ 0x69A646B5 (_EnumShellItemsFromUnknown@8.c)
 *     ??$As@UIFileOperationRecorder@@@?$ComPtr@UIFileOperationProgressSink@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileOperationRecorder@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C075F7 (--$As@UIFileOperationRecorder@@@-$ComPtr@UIFileOperationProgressSink@@@WRL@Microsoft@@QBEJV-$Com.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ @ 0x69C08C44 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E (-_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z.c)
 */

void __thiscall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  int v2; // esi
  UINT v3; // eax
  HWND v4; // ecx
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, struct IShellFolder **, _DWORD); // edi
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IShellFolder **); // edi
  void *v12; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-4Ch]
  struct IUnknown **v14; // [esp+0h] [ebp-4Ch]
  unsigned int v15; // [esp+4h] [ebp-48h]
  void **v16; // [esp+4h] [ebp-48h]
  struct IShellItem **v17; // [esp+4h] [ebp-48h]
  struct IDataObject v18; // [esp+10h] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-38h] BYREF
  HWND phwnd; // [esp+18h] [ebp-34h] BYREF
  unsigned int v21; // [esp+1Ch] [ebp-30h] BYREF
  void *v22; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v23; // [esp+24h] [ebp-28h] BYREF
  void *ppv; // [esp+28h] [ebp-24h] BYREF
  IUnknown *v25; // [esp+2Ch] [ebp-20h] BYREF
  void *v26; // [esp+30h] [ebp-1Ch] BYREF
  struct IShellFolder *v27; // [esp+34h] [ebp-18h] BYREF
  struct IShellItem v28; // [esp+38h] [ebp-14h] BYREF
  int v29; // [esp+48h] [ebp-4h]

  if ( *((_DWORD *)this + 2) == 2 && *((_DWORD *)this + 5) && *((_DWORD *)this + 6) )
  {
    if ( *((_DWORD *)this + 14) )
      CFSDropTargetHelper::_MoveSelectIcons(this, 0, 0, 0, 0, 0, 0);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)this + 5)
      || *((_DWORD *)this + 2) == 1 && CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
    {
      v2 = 584;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 16), &phwnd) < 0 )
      phwnd = (HWND)*((_DWORD *)this + 1);
    LOWORD(v3) = dword_69D47C04;
    if ( !dword_69D47C04 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_69D47C04 = v3;
    }
    if ( DataObj_GetBlob(v3, *((CIDLDataObj **)this + 13), &v18, 4u, v12, v15) >= 0 )
      v2 = (int)v18.__vftable;
    v23 = 0;
    v29 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_DWORD *)this,
                3,
                &_GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v23) >= 0 )
    {
      ppv = 0;
      LOBYTE(v29) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v22 = 0;
        LOBYTE(v29) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
        if ( EnumShellItemsFromUnknown(*((IUnknown **)this + 13), &v22) >= 0 )
        {
          v26 = 0;
          LOBYTE(v29) = 3;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
          if ( SHCreateFileOperation(v2, (int)phwnd, v2, v4, (unsigned int)&v26, v13, v16) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v26 + 12))(
                 *(_DWORD *)(*(_DWORD *)v26 + 12),
                 v26,
                 v23,
                 &v21) >= 0 )
          {
            do
            {
              v27 = 0;
              LOBYTE(v29) = 4;
              v5 = v22;
              v6 = *(int (__thiscall **)(_DWORD, void *, int, struct IShellFolder **, _DWORD))(*(_DWORD *)v22 + 12);
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v27);
              v7 = v6(v6, v5, 1, &v27, 0);
              if ( !v7 )
              {
                v28.lpVtbl = 0;
                v25 = 0;
                LOBYTE(v29) = 6;
                Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v28);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v25);
                v7 = _TransformVolumeRootAndTargetForOperation(&v25, &v28, v14, v17);
                if ( v7 >= 0 )
                {
                  v8 = *(_DWORD *)v26;
                  if ( *((_DWORD *)this + 2) == 1 )
                    v9 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, struct IShellItemVtbl *))(v8 + 68))(
                           *(_DWORD *)(v8 + 68),
                           v26,
                           v25,
                           v28.lpVtbl);
                  else
                    v9 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, struct IShellItemVtbl *))(v8 + 60))(
                           *(_DWORD *)(v8 + 60),
                           v26,
                           v25,
                           v28.lpVtbl);
                  v7 = v9;
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v25);
                Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v28);
              }
              LOBYTE(v29) = 3;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v27);
            }
            while ( !v7 );
            if ( v7 >= 0
              && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 84))(*(_DWORD *)(*(_DWORD *)v26 + 84), v26) >= 0
              && *((_DWORD *)this + 3)
              && *((_DWORD *)this + 14) )
            {
              v28.lpVtbl = 0;
              LOBYTE(v29) = 7;
              if ( Microsoft::WRL::ComPtr<IFileOperationProgressSink>::As<IFileOperationRecorder>(
                     (_DWORD ***)&v23,
                     (int *)&v28) >= 0
                && (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, IUnknown **, LPVOID *))v28.lpVtbl->QueryInterface
                    + 3))(
                     *((_DWORD *)v28.lpVtbl->QueryInterface + 3),
                     v28.lpVtbl,
                     &v25,
                     &pv) >= 0 )
              {
                v27 = 0;
                LOBYTE(v29) = 8;
                v10 = ppv;
                v11 = *(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IShellFolder **))(*(_DWORD *)ppv + 12);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
                if ( v11(v11, v10, 0, &BHID_SFObject, &_GUID_000214e6_0000_0000_c000_000000000046, &v27) >= 0 )
                  CFSDropTargetHelper::_MoveSelectIcons(
                    this,
                    v27,
                    (const struct _ITEMID_CHILD *const *)pv,
                    (unsigned int)v25,
                    0,
                    0,
                    0);
                FreeIDListArrayChild((LPVOID *)pv, (unsigned int)v25);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
              }
              LOBYTE(v29) = 3;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
            }
            (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v26 + 16))(
              *(_DWORD *)(*(_DWORD *)v26 + 16),
              v26,
              v21);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  }
}
