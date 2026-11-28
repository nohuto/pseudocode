/*
 * XREFs of ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z @ 0x69AD6F88 (-_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z @ 0x698C3B40 (-QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?RegisterSlowContextMenuEntry@@YGXABU_GUID@@_K@Z @ 0x698F5E31 (-RegisterSlowContextMenuEntry@@YGXABU_GUID@@_K@Z.c)
 *     ??$QueryContextMenu@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z @ 0x698F976C (--$QueryContextMenu@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350 (-QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?Release@COpenWithMenu@@EAGKXZ @ 0x69960590 (-Release@COpenWithMenu@@EAGKXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z @ 0x699642C0 (-SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z.c)
 *     _SHRegSubKeyExistsW@8 @ 0x6996B6FC (_SHRegSubKeyExistsW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ??$CoCreateInstance@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z @ 0x69A75822 (--$CoCreateInstance@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z.c)
 *     ??$IShellExtInit_Initialize@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z @ 0x69A75885 (--$IShellExtInit_Initialize@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z.c)
 */

unsigned int __fastcall HDXA_QueryContextMenu(
        struct _DSA *a1,
        IUnknown *a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        HDSA hdsa,
        int a10,
        IUnknown *a11)
{
  struct _DSA *v11; // esi
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  int *ItemPtr; // eax
  unsigned int v18; // ebx
  int v19; // esi
  IID *v20; // eax
  HRESULT Instance; // edi
  int v22; // edi
  int (__stdcall *v23)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *); // esi
  int inited; // edi
  int v25; // eax
  unsigned int v26; // ebx
  LSTATUS ValueW; // eax
  bool v28; // sf
  HMENU *v29; // esi
  unsigned int *v30; // eax
  int v31; // edi
  UINT v32; // edi
  int (__thiscall *v33)(_DWORD, COpenWithMenu *, HMENU, UINT, unsigned int, unsigned int, unsigned int); // esi
  int ContextMenu; // eax
  int v35; // esi
  ULONGLONG v36; // kr18_8
  int v37; // ebx
  int v38; // ecx
  HMENU *v39; // ebx
  int v40; // eax
  unsigned int (__stdcall *v41)(COpenWithMenu *__hidden); // esi
  HMENU v43; // [esp-14h] [ebp-1D8h]
  unsigned int v44; // [esp-8h] [ebp-1CCh]
  size_t v45; // [esp-4h] [ebp-1C8h]
  struct IAssociationElement *v46; // [esp-4h] [ebp-1C8h]
  struct IDataObject *v47; // [esp+0h] [ebp-1C4h]
  HKEY v48; // [esp+4h] [ebp-1C0h]
  HKEY phkResult; // [esp+14h] [ebp-1B0h] BYREF
  unsigned int v51; // [esp+18h] [ebp-1ACh]
  HDSA v52; // [esp+1Ch] [ebp-1A8h]
  unsigned int v53; // [esp+20h] [ebp-1A4h]
  int v54; // [esp+24h] [ebp-1A0h]
  unsigned int v55; // [esp+28h] [ebp-19Ch]
  unsigned int v56; // [esp+2Ch] [ebp-198h]
  int v57; // [esp+30h] [ebp-194h]
  int v58; // [esp+34h] [ebp-190h]
  IUnknown *punkSite; // [esp+38h] [ebp-18Ch]
  int v60; // [esp+3Ch] [ebp-188h]
  int MenuItemCount; // [esp+40h] [ebp-184h]
  HDSA v62; // [esp+44h] [ebp-180h]
  UINT id; // [esp+48h] [ebp-17Ch]
  int v64; // [esp+4Ch] [ebp-178h]
  BOOL v65; // [esp+50h] [ebp-174h]
  int v66; // [esp+54h] [ebp-170h]
  int i; // [esp+58h] [ebp-16Ch]
  ULONGLONG TickCount64; // [esp+5Ch] [ebp-168h]
  int MenuPosFromID; // [esp+68h] [ebp-15Ch]
  unsigned __int64 v70; // [esp+6Ch] [ebp-158h] BYREF
  int v71; // [esp+74h] [ebp-150h]
  unsigned int v72; // [esp+78h] [ebp-14Ch]
  unsigned int v73; // [esp+7Ch] [ebp-148h]
  IUnknown *punk[3]; // [esp+80h] [ebp-144h] BYREF
  int v75; // [esp+8Ch] [ebp-138h]
  int unused; // [esp+90h] [ebp-134h]
  int v77; // [esp+94h] [ebp-130h]
  int v78; // [esp+98h] [ebp-12Ch]
  int v79; // [esp+9Ch] [ebp-128h]
  BOOL v80; // [esp+A0h] [ebp-124h]
  unsigned int pvData; // [esp+A4h] [ebp-120h] BYREF
  COpenWithMenu *v82; // [esp+A8h] [ebp-11Ch] BYREF
  DWORD pcbData; // [esp+ACh] [ebp-118h] BYREF
  HKEY__ Buf1; // [esp+B0h] [ebp-114h] BYREF
  int v85; // [esp+B4h] [ebp-110h]
  int v86; // [esp+B8h] [ebp-10Ch]
  int v87; // [esp+BCh] [ebp-108h]
  CRegistryVerbsContextMenu *v88; // [esp+C0h] [ebp-104h] BYREF
  WCHAR SubKey[80]; // [esp+C4h] [ebp-100h] BYREF
  _BYTE v90[92]; // [esp+164h] [ebp-60h] BYREF
  int v91; // [esp+1C0h] [ebp-4h]

  v52 = a1;
  v11 = hdsa;
  v64 = a4;
  v58 = a5;
  v60 = a6;
  v71 = a7;
  v57 = a10;
  v12 = *(_DWORD *)(a7 + 8);
  v53 = v12;
  v73 = v12;
  v13 = *(_DWORD *)a1;
  v62 = hdsa;
  punkSite = a11;
  if ( v13 > 0 )
  {
    v12 += *((_DWORD *)g_pfn_DSA_GetItemPtr(a1, v13 - 1) + 2);
    v73 = v12;
  }
  v14 = *(_DWORD *)hdsa;
  MenuPosFromID = 0;
  id = -1;
  v15 = v14 - 1;
  i = v15;
  if ( v15 >= 0 )
  {
    v16 = a8 & 1;
    v51 = v16;
    while ( 1 )
    {
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(v11, v15);
      Buf1.unused = *ItemPtr;
      v85 = ItemPtr[1];
      v86 = ItemPtr[2];
      v87 = ItemPtr[3];
      SHStringFromGUIDW(&Buf1, v90, 39);
      if ( !v16 )
        goto LABEL_9;
      LODWORD(v45) = 16;
      if ( !memcmp(&Buf1, &CLSID_ShellFileDefExt, v45) )
        goto LABEL_9;
      StringCchPrintfW(SubKey, 0x4Fu, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v90);
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) )
        break;
LABEL_88:
      v11 = v62;
      v15 = --i;
      if ( i < 0 )
        return v73;
    }
    RegCloseKey(phkResult);
LABEL_9:
    LODWORD(v45) = 16;
    v65 = 1;
    if ( memcmp(&Buf1, &CLSID_ShellFileDefExt, v45) )
    {
      StringCchPrintfW(SubKey, 0x4Fu, L"CLSID\\%s\\shellex\\NoAddToRecent", v90);
      v65 = SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, SubKey) == 0;
    }
    v66 = 1;
    v18 = 0;
    v72 = 0;
    do
    {
      if ( v18 >= a3 )
        break;
      v19 = v57;
      if ( v57 )
      {
        LODWORD(v45) = 16;
        if ( memcmp(&Buf1, &CLSID_ShellFileDefExt, v45) )
        {
          if ( *(_DWORD *)(v19 + 4 * i) < a3 )
          {
            v18 = *(_DWORD *)(v19 + 4 * i);
            v66 = 0;
            v72 = v18;
          }
        }
      }
      TickCount64 = GetTickCount64();
      v55 = HIDWORD(TickCount64);
      v56 = TickCount64;
      v20 = (IID *)g_pfn_DSA_GetItemPtr(v62, i);
      if ( v20 )
        Instance = _SHCoCreateInstance(
                     v20,
                     0,
                     0x401u,
                     1,
                     2u,
                     &_GUID_000214e4_0000_0000_c000_000000000046,
                     (LPVOID *)&v82);
      else
        Instance = -2147024809;
      v70 = GetTickCount64() - TickCount64;
      if ( v70 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&Buf1, &v70);
      if ( Instance >= 0 )
      {
        LODWORD(v45) = 16;
        if ( !memcmp(&Buf1, &CLSID_ShellFileDefExt, v45) )
        {
          v22 = v58;
          if ( v58 )
          {
            if ( *(_DWORD *)(v58 + 4 * v18) )
            {
              v88 = 0;
              v91 = 0;
              if ( (**(int (__thiscall ***)(_DWORD, COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v82)(
                     **(_DWORD **)v82,
                     v82,
                     &_GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v88) >= 0 )
              {
                v46 = *(struct IAssociationElement **)(v22 + 4 * v18);
                v23 = *(int (__stdcall **)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *))(*(_DWORD *)v88 + 12);
                if ( v23 == CRegistryVerbsContextMenu::SetAssocElement )
                  CRegistryVerbsContextMenu::SetAssocElement(v88, v46);
                else
                  ((void (__thiscall *)(_DWORD, CRegistryVerbsContextMenu *, struct IAssociationElement *))v23)(
                    *(_DWORD *)(*(_DWORD *)v88 + 12),
                    v88,
                    v46);
              }
              v91 = 1;
              if ( v88 )
                (*(void (__thiscall **)(_DWORD, CRegistryVerbsContextMenu *))(*(_DWORD *)v88 + 8))(
                  *(_DWORD *)(*(_DWORD *)v88 + 8),
                  v88);
              v91 = -1;
            }
          }
        }
        TickCount64 = GetTickCount64();
        inited = IShellExtInit_Initialize(a2, *(const struct _ITEMIDLIST_ABSOLUTE **)(v64 + 4 * v18), v47, v48);
        v70 = GetTickCount64() - TickCount64;
        if ( v70 > 0x64 )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&Buf1, &v70);
        if ( inited >= 0 )
        {
          StringCchPrintfW(SubKey, 0x4Fu, L"CLSID\\%s", v90);
          punk[0] = (IUnknown *)v82;
          v25 = SHGetObjectCompatFlags(0, &Buf1);
          v75 = v25;
          if ( (v25 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk[0], punkSite);
            LOWORD(v25) = v75;
          }
          if ( v65 )
          {
            v80 = SHRegValueExists(0, (const unsigned __int16 *)HIDWORD(v45), (unsigned int *)v48) == 0;
            LOWORD(v25) = v75;
          }
          else
          {
            v80 = 0;
          }
          v26 = a8;
          if ( (v25 & 0x1000) != 0 )
            v26 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0, &pvData, &pcbData);
          v28 = ValueW < 0;
          if ( ValueW > 0 )
            v28 = 1;
          v29 = (HMENU *)v71;
          if ( v28 || (v30 = *(unsigned int **)(v71 + 16)) == 0 || pvData >= *v30 )
          {
            v32 = MenuPosFromID + *(_DWORD *)(v71 + 4);
          }
          else
          {
            v31 = v30[2 * pvData + 2] & 1;
            v32 = GetMenuPosFromID(*(HMENU *)v71, v30[2 * pvData + 1]) + v31;
          }
          MenuItemCount = 0;
          LODWORD(v45) = 16;
          if ( !memcmp(&Buf1, &CLSID_ShellFileDefExt, v45) )
          {
            id = GetMenuItemID(*v29, v32);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount(*v29);
          }
          TickCount64 = GetTickCount64();
          v33 = *(int (__thiscall **)(_DWORD, COpenWithMenu *, HMENU, UINT, unsigned int, unsigned int, unsigned int))(*(_DWORD *)v82 + 12);
          v44 = *(_DWORD *)(v71 + 12);
          v43 = *(HMENU *)v71;
          if ( (char *)v33 == (char *)CRegistryVerbsContextMenu::QueryContextMenu )
          {
            ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(v82, v43, v32, (HMENU)v73, v44, v26);
          }
          else if ( (char *)v33 == (char *)COpenWithMenu::QueryContextMenu )
          {
            ContextMenu = COpenWithMenu::QueryContextMenu(v82, v43, v32, v73, v44, v26);
          }
          else if ( (char *)v33 == (char *)CPinnedList::QueryContextMenu )
          {
            ContextMenu = CPinnedList::QueryContextMenu(v82, v43, v32, v73, v44, v26);
          }
          else
          {
            ContextMenu = v33(v33, v82, v43, v32, v73, v44, v26);
          }
          v35 = ContextMenu;
          v36 = GetTickCount64();
          v54 = (unsigned __int16)v35;
          if ( v36 - __PAIR64__(v55, v56) > 0x64 )
          {
            LODWORD(v45) = (v36 - __PAIR64__(v55, v56)) >> 32;
            RegisterSlowContextMenuEntry(&Buf1, (const struct _GUID *)(v36 - v56), v45);
          }
          v70 = v36 - TickCount64;
          if ( v36 - TickCount64 > 0x64 )
            ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>((int)&Buf1, &v70);
          if ( v35 >= 0 && (v37 = v54) != 0 )
          {
            punk[1] = (IUnknown *)(v73 - v53);
            punk[2] = (IUnknown *)(v54 + v73 - v53);
            unused = Buf1.unused;
            v77 = v85;
            v78 = v86;
            v79 = v87;
            if ( g_pfn_DSA_InsertItem(v52, 0x7FFFFFFF, punk) == -1 )
            {
              if ( (v75 & 0x80u) == 0 )
                IUnknown_SetSite(punk[0], 0);
            }
            else
            {
              (*(void (__thiscall **)(_DWORD, COpenWithMenu *))(*(_DWORD *)v82 + 4))(
                *(_DWORD *)(*(_DWORD *)v82 + 4),
                v82);
            }
            v73 += v37;
            v38 = 0;
            while ( *(&Buf1.unused + v38) == *(&CLSID_ShellFileDefExt.Data1 + v38) )
            {
              if ( ++v38 == 4 )
              {
                v39 = (HMENU *)v71;
                if ( GetMenuDefaultItem(*(HMENU *)v71, 1u, 0) != -1 )
                {
                  if ( id == -1 )
                  {
                    v40 = GetMenuItemCount(*v39);
                    MenuPosFromID += v40 - MenuItemCount;
                  }
                  else
                  {
                    MenuPosFromID = GetMenuPosFromID(*v39, id);
                  }
                }
                goto LABEL_82;
              }
            }
            if ( !MenuPosFromID )
              MenuPosFromID = GetMenuDefaultItem(*(HMENU *)v71, 1u, 0) == 0;
            v66 = 0;
          }
          else if ( (v75 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk[0], 0);
          }
LABEL_82:
          v18 = v72;
        }
        v41 = *(unsigned int (__stdcall **)(COpenWithMenu *__hidden))(*(_DWORD *)v82 + 8);
        if ( v41 == COpenWithMenu::Release )
          COpenWithMenu::Release(v82);
        else
          ((void (__thiscall *)(_DWORD, COpenWithMenu *))v41)(*(_DWORD *)(*(_DWORD *)v82 + 8), v82);
      }
      v72 = ++v18;
    }
    while ( v66 );
    v16 = v51;
    goto LABEL_88;
  }
  return v12;
}
