/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180457D34
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180456DB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeIDListArrayChild @ 0x180051250 (FreeIDListArrayChild.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802351FC (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     EnumShellItemsFromUnknown @ 0x18023A888 (EnumShellItemsFromUnknown.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180456548 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180458170 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1804587FC (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int DWORD; // ebx
  const struct _GUID *v5; // r8
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, IUnknown **); // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, GUID *, IUnknown **); // rdi
  void *v13; // rbx
  int (__fastcall *v14)(void *, _QWORD, const GUID *, GUID *, IUnknown **); // rdi
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  struct _ITEMID_CHILD **v16; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp+7h] BYREF
  void *v20; // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  int (__fastcall ***v22)(_QWORD, GUID *, IUnknown **); // [rsp+78h] [rbp+1Fh] BYREF
  void *v23; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_DWORD *)this + 4) == 2 && *((_DWORD *)this + 7) && *((_DWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 9) )
      CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)this + 7)
      || *((_DWORD *)this + 4) == 1 && (unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
    {
      v2 = 584;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 11), &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 1);
    v3 = dword_180706274;
    if ( !dword_180706274 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_180706274 = v3;
    }
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v3, v2);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_QWORD *)this,
                3LL,
                &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v22) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( (int)EnumShellItemsFromUnknown(*((IUnknown **)this + 8), &v23) >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          if ( (int)SHCreateFileOperation(phwnd, DWORD, v5, &v20) >= 0
            && (*(int (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, v22, &v24) >= 0 )
          {
            do
            {
              punk = 0LL;
              v6 = v23;
              v7 = *(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)v23 + 24LL);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
              v8 = v7(v6, 1LL, &punk);
              if ( !v8 )
              {
                v17 = 0LL;
                ppunk = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
                v8 = _TransformVolumeRootAndTargetForOperation(punk, (IUnknown *)ppv, &ppunk, &v17);
                if ( v8 >= 0 )
                {
                  v9 = *(_QWORD *)v20;
                  if ( *((_DWORD *)this + 4) == 1 )
                    v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 136))(v20, ppunk, v17);
                  else
                    v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 120))(v20, ppunk, v17);
                  v8 = v10;
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
            }
            while ( !v8 );
            if ( v8 >= 0
              && (*(int (__fastcall **)(void *))(*(_QWORD *)v20 + 168LL))(v20) >= 0
              && *((_DWORD *)this + 5)
              && *((_QWORD *)this + 9) )
            {
              v17 = 0LL;
              v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
              v12 = **v22;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
              if ( v12(v11, &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37, &v17) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, struct _ITEMID_CHILD ***))v17->lpVtbl[1].QueryInterface)(
                     v17,
                     &ppunk,
                     &v16) >= 0 )
              {
                punk = 0LL;
                v13 = ppv;
                v14 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
                if ( v14(v13, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &punk) >= 0 )
                  CFSDropTargetHelper::_MoveSelectIcons(
                    this,
                    (struct IShellFolder *)punk,
                    v16,
                    (unsigned int)ppunk,
                    0LL,
                    0LL,
                    0LL);
                FreeIDListArrayChild((LPVOID *)v16, (unsigned int)ppunk);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            }
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, v24);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
}
