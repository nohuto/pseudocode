/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98DD0 (-Next@CEnumLibrariesCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?InsertPtr@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCEnumExtract@@PAH@Z @ 0x69B4FE29 (-InsertPtr@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCE.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C985D0 (-GetTitle@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x69C99362 (s_CreateCIncludeInLibraryCommand.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 */

HRESULT __thiscall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  HDPA *v1; // ebx
  HRESULT appended; // esi
  HDPA v3; // eax
  char v4; // al
  char *v5; // edi
  int v6; // eax
  int v7; // ecx
  char v8; // al
  unsigned int j; // ebx
  struct _DPA *v10; // eax
  unsigned int v11; // ecx
  char *Ptr; // eax
  int v14; // [esp-Ch] [ebp-60h]
  INT_PTR v15; // [esp-4h] [ebp-58h]
  HDPA *v16; // [esp+10h] [ebp-44h]
  unsigned int v17; // [esp+14h] [ebp-40h]
  void *p; // [esp+18h] [ebp-3Ch] BYREF
  bool v19; // [esp+1Eh] [ebp-36h]
  char i; // [esp+1Fh] [ebp-35h]
  PCNZWCH lpString1; // [esp+20h] [ebp-34h] BYREF
  PCNZWCH lpString2; // [esp+24h] [ebp-30h] BYREF
  GUID v23; // [esp+28h] [ebp-2Ch] BYREF
  void *ppv; // [esp+38h] [ebp-1Ch] BYREF
  void *v25; // [esp+3Ch] [ebp-18h] BYREF
  void *v26[4]; // [esp+40h] [ebp-14h] BYREF
  int v27; // [esp+50h] [ebp-4h]

  v1 = (HDPA *)((char *)this + 12);
  v16 = (HDPA *)((char *)this + 12);
  if ( !*((_DWORD *)this + 3) )
  {
    v3 = DPA_Create(10);
    *v1 = v3;
    if ( !v3 )
      return -2147024882;
    ppv = 0;
    v27 = 0;
    appended = SHGetKnownFolderItem(
                 &FOLDERID_UsersLibraries,
                 KF_FLAG_DEFAULT,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv);
    if ( appended >= 0 )
    {
      v25 = 0;
      LOBYTE(v27) = 1;
      appended = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   0,
                   &BHID_EnumItems,
                   &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   &v25);
      if ( appended >= 0 )
      {
        v4 = 0;
        v17 = 0;
        for ( i = 0; ; v4 = i )
        {
          while ( 1 )
          {
            if ( v4 )
              goto LABEL_40;
            v26[0] = 0;
            LOBYTE(v27) = 2;
            v5 = 0;
            p = 0;
            v6 = (*(int (__thiscall **)(_DWORD, void *, int, void **, _DWORD))(*(_DWORD *)v25 + 12))(
                   *(_DWORD *)(*(_DWORD *)v25 + 12),
                   v25,
                   1,
                   v26,
                   0);
            appended = v6;
            if ( !v6 )
              break;
            if ( v6 != 1 )
            {
              v8 = i;
              goto LABEL_22;
            }
            appended = s_CreateCIncludeInLibraryCommand(0, &p);
            if ( appended >= 0 )
            {
              v8 = 1;
              i = 1;
              goto LABEL_17;
            }
LABEL_39:
            LOBYTE(v27) = 1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v26);
            v4 = i;
            if ( appended < 0 )
              goto LABEL_40;
          }
          v19 = GetKnownFolderId(v26[0], &v23) >= 0;
          if ( !ShouldAllowLibraryEditing(v26[0]) )
            goto LABEL_39;
          if ( v19 || v17 < 0x2D )
          {
            appended = s_CreateCIncludeInLibraryCommand(v26[0], &p);
            if ( appended >= 0 )
            {
              v8 = i;
              if ( !v19 )
                ++v17;
LABEL_17:
              v5 = (char *)p;
LABEL_22:
              if ( appended >= 0 && v5 )
              {
                if ( v8 )
                {
                  appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v1, v5, v7);
                }
                else
                {
                  appended = CIncludeInLibraryCommand::GetTitle(
                               (int)v5,
                               (CIncludeInLibraryCommand *)(v5 + 8),
                               0,
                               (unsigned __int16 **)&lpString1);
                  if ( appended >= 0 )
                  {
                    for ( j = 0; ; ++j )
                    {
                      v10 = *v16;
                      if ( *v16 )
                        v11 = *(_DWORD *)v10;
                      else
                        v11 = 0;
                      if ( j >= v11 )
                        goto LABEL_35;
                      LODWORD(v15) = j;
                      Ptr = (char *)g_pfn_DPA_GetPtr(v10, v15);
                      appended = CIncludeInLibraryCommand::GetTitle(
                                   (int)v5,
                                   (CIncludeInLibraryCommand *)(Ptr + 8),
                                   0,
                                   (unsigned __int16 **)&lpString2);
                      if ( appended < 0 )
                        break;
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
LABEL_35:
                        v14 = j;
                        v1 = v16;
                        appended = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::InsertPtr(
                                     v16,
                                     v14,
                                     v5,
                                     v11);
                        goto LABEL_37;
                      }
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    v1 = v16;
LABEL_37:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
              goto LABEL_39;
            }
            goto LABEL_39;
          }
          LOBYTE(v27) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v26);
        }
      }
LABEL_40:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    return appended;
  }
  return 0;
}
