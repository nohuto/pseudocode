/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     ?_SetLastSeenLibrary@CLibrarySimpleRibbonCommand@@AAEXPAUIShellItem@@@Z @ 0x69C99338 (-_SetLastSeenLibrary@CLibrarySimpleRibbonCommand@@AAEXPAUIShellItem@@@Z.c)
 *     s_GetLibraryPinnedState @ 0x69C993AF (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x69C9954B (s_LSCTToFolderType.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 *     _IsInUsersLibrariesFolder@4 @ 0x69CA50FB (_IsInUsersLibrariesFolder@4.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 */

int __stdcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int ShellItemBasedOnSelectionModel; // esi
  int KnownFolderId; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v9; // eax
  size_t v10; // [esp-4h] [ebp-6Ch]
  struct IShellItem *v11; // [esp+0h] [ebp-68h]
  struct _GUID *v12; // [esp+4h] [ebp-64h]
  char v13; // [esp+17h] [ebp-51h] BYREF
  _BYTE Buf1[16]; // [esp+28h] [ebp-40h] BYREF
  _BYTE Buf2[16]; // [esp+38h] [ebp-30h] BYREF
  unsigned int v16; // [esp+48h] [ebp-20h] BYREF
  void *v17; // [esp+4Ch] [ebp-1Ch] BYREF
  void *v18; // [esp+50h] [ebp-18h] BYREF
  struct IShellItem *v19[4]; // [esp+54h] [ebp-14h] BYREF
  int v20; // [esp+64h] [ebp-4h]

  v19[0] = 0;
  *a4 = 1;
  v20 = 0;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(*((_DWORD *)this + 2), v19);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_2;
  CLibrarySimpleRibbonCommand::_SetLastSeenLibrary((CLibrarySimpleRibbonCommand *)((char *)this - 8), v19[0]);
  if ( *((_DWORD *)this + 2) == 7 )
  {
    if ( !CanIncludeInLibrary(v19[0]) )
      goto LABEL_2;
LABEL_7:
    *a4 = 0;
    goto LABEL_2;
  }
  if ( !ShouldAllowLibraryEditing(v19[0]) )
    goto LABEL_2;
  KnownFolderId = GetKnownFolderId(v11, v12);
  v7 = 0;
  if ( KnownFolderId < 0 )
  {
    v8 = 1;
  }
  else
  {
    v7 = 1;
    v8 = 0;
  }
  v9 = *((_DWORD *)this + 2);
  switch ( v9 )
  {
    case 0:
      goto LABEL_7;
    case 1:
      *a4 = v7;
      goto LABEL_2;
    case 2:
      *a4 = v8;
      goto LABEL_2;
  }
  if ( v9 != 3 )
  {
    if ( v9 > 3 )
    {
      if ( v9 <= 5 )
      {
        v18 = 0;
        LOBYTE(v20) = 1;
        if ( SHLoadLibraryFromItem(v19[0], 0, &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v18) >= 0 )
        {
          v17 = 0;
          LOBYTE(v20) = 2;
          if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v18 + 28))(
                 *(_DWORD *)(*(_DWORD *)v18 + 28),
                 v18,
                 3,
                 &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v17) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
                 *(_DWORD *)(*(_DWORD *)v17 + 12),
                 v17,
                 &v16) >= 0 )
          {
            *a4 = v16 <= 1;
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
        }
        goto LABEL_30;
      }
      if ( v9 == 6 )
        goto LABEL_7;
    }
    *a4 = 0;
    v18 = 0;
    LOBYTE(v20) = 3;
    if ( SHLoadLibraryFromItem(v19[0], 0, &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v18) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)v18 + 52))(
           *(_DWORD *)(*(_DWORD *)v18 + 52),
           v18,
           Buf1) >= 0
      && s_LSCTToFolderType(*((_DWORD *)this + 2), Buf2) >= 0 )
    {
      LODWORD(v10) = 16;
      if ( !memcmp(Buf1, Buf2, v10) )
        *a4 |= 8u;
    }
LABEL_30:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
    goto LABEL_2;
  }
  if ( IsInUsersLibrariesFolder(v19[0]) )
  {
    if ( !ShouldNavPaneShowAllFolders() )
    {
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v19[0], &v13);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        *a4 = v13 != 0 ? 8 : 0;
    }
  }
LABEL_2:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v19);
  return ShellItemBasedOnSelectionModel;
}
