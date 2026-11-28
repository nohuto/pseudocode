/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180003460
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemBasedOnSelectionModel @ 0x1800035D0 (s_GetShellItemBasedOnSelectionModel.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     CanIncludeInLibrary @ 0x180007310 (CanIncludeInLibrary.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180007994 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x180009270 (ShouldAllowLibraryEditing.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009C680 (ShouldNavPaneShowAllFolders.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180288D84 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x180511B3C (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x180511D70 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x18051FA8C (IsInUsersLibrariesFolder.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v20; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v6 = 0;
  v15 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v15);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v9 = v15;
    SafeRelease<IShellView>((char *)this + 24);
    *((_QWORD *)this + 3) = v9;
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->AddRef)(v9);
    if ( *((_DWORD *)this + 4) == 7 )
    {
      if ( !(unsigned int)CanIncludeInLibrary(v15) )
        goto LABEL_2;
LABEL_5:
      *a4 = 0;
      goto LABEL_2;
    }
    if ( !(unsigned int)ShouldAllowLibraryEditing(v15) )
      goto LABEL_2;
    if ( GetKnownFolderId(v15, &v20) < 0 )
    {
      v10 = 0;
      v11 = 1LL;
    }
    else
    {
      v10 = 1;
      v11 = 0LL;
    }
    v12 = *((_DWORD *)this + 4);
    if ( !v12 )
      goto LABEL_5;
    if ( v12 != 1 )
    {
      if ( v12 == 2 )
      {
        *a4 = v11;
        goto LABEL_2;
      }
      if ( v12 != 3 )
      {
        if ( v12 > 3 )
        {
          if ( v12 <= 5 )
          {
            v16 = 0LL;
            if ( (int)SHLoadLibraryFromItem(v15, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v16) >= 0 )
            {
              v18[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v16 + 56LL))(
                     v16,
                     3LL,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     v18) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v18[0] + 24LL))(v18[0], &v17) >= 0 )
              {
                LOBYTE(v6) = v17 <= 1;
                *a4 = v6;
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v18);
            }
            goto LABEL_24;
          }
          if ( v12 == 6 )
            goto LABEL_5;
        }
        *a4 = 0;
        v16 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v15, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v16) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 104LL))(v16, v18) >= 0
          && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v19) >= 0 )
        {
          v13 = v18[0] - v19[0];
          if ( v18[0] == v19[0] )
            v13 = v18[1] - v19[1];
          if ( !v13 )
            *a4 |= 8u;
        }
LABEL_24:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
        goto LABEL_2;
      }
      if ( !(unsigned int)IsInUsersLibrariesFolder(v15, v11) )
        goto LABEL_2;
      if ( (unsigned int)ShouldNavPaneShowAllFolders() )
        goto LABEL_2;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v15, v14);
      if ( ShellItemBasedOnSelectionModel < 0 )
        goto LABEL_2;
      v10 = v14[0] != 0 ? 8 : 0;
    }
    *a4 = v10;
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
