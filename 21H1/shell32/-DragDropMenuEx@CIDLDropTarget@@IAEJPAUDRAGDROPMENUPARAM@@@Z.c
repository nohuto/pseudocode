/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z @ 0x69C25807 (-DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z.c)
 * Callees:
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     _SHTrackPopupMenu@28 @ 0x69A676D5 (_SHTrackPopupMenu@28.c)
 */

int __thiscall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v2; // esi
  int v3; // edx
  HMENU v4; // edi
  struct _DSA *v5; // eax
  struct _DSA *v6; // ecx
  HKEY v7; // edx
  char *v8; // eax
  HKEY v9; // edx
  unsigned int i; // edi
  int v11; // ecx
  UINT v12; // edi
  UINT MenuDefaultItem; // eax
  int v14; // ecx
  int v15; // eax
  int result; // eax
  IUnknown *v17; // [esp-4h] [ebp-88h]
  int v18[5]; // [esp+Ch] [ebp-78h] BYREF
  UINT v19; // [esp+20h] [ebp-64h]
  HDSA hdsa; // [esp+24h] [ebp-60h]
  int v21; // [esp+28h] [ebp-5Ch]
  HDSA v22; // [esp+2Ch] [ebp-58h]
  int v23; // [esp+30h] [ebp-54h]
  HMENU hMenu; // [esp+34h] [ebp-50h]
  int v25; // [esp+38h] [ebp-4Ch] BYREF
  _DWORD v26[16]; // [esp+3Ch] [ebp-48h] BYREF

  v23 = (int)this;
  v2 = 0;
  v3 = *((_DWORD *)a2 + 7);
  v21 = -2147024882;
  v4 = SHLoadPopupMenu(g_hinst, v3);
  hMenu = v4;
  if ( !v4 )
    goto LABEL_38;
  v22 = DSA_Create(36, 4);
  v5 = DSA_Create(16, 4);
  v6 = v5;
  hdsa = v5;
  if ( v22 && v5 )
  {
    v7 = (HKEY)*((_DWORD *)a2 + 6);
    if ( v7 && v7 != *((HKEY *)a2 + 5) )
    {
      _AddItemsFromKey(v5, v7, L"shellex\\DragDropHandlers", 0, 0, 0, 0, 0);
      v6 = hdsa;
    }
    v8 = (char *)a2 + 20;
    v9 = (HKEY)*((_DWORD *)a2 + 5);
    if ( v9 )
    {
      _AddItemsFromKey(v6, v9, L"shellex\\DragDropHandlers", 0, 0, 0, 0, 0);
      v8 = (char *)a2 + 20;
    }
    v18[0] = (int)v4;
    v18[1] = 0;
    v18[2] = 4096;
    v17 = *(IUnknown **)(v23 + 8);
    v18[3] = 0x7FFF;
    v18[4] = 0;
    HDXA_QueryContextMenu(v22, *((IUnknown **)a2 + 1), 1u, (int)v8, 0, *(_DWORD *)(v23 + 20), (int)v18, 0, hdsa, 0, v17);
  }
  for ( i = 0; i < 16; i += 2 )
  {
    if ( GetMenuState(hMenu, dword_69894718[i], 0) != -1 )
    {
      v11 = dword_6989471C[i];
      if ( (v11 & **((_DWORD **)a2 + 4)) != 0 )
      {
        if ( v11 == *(_DWORD *)a2 )
          SetMenuDefaultItem(hMenu, dword_69894718[i], 0);
      }
      else
      {
        RemoveMenu(hMenu, dword_69894718[i], 0);
      }
    }
  }
  if ( (*(_BYTE *)(v23 + 24) & 1) == 0 && (*(_DWORD *)(v23 + 24) || **((_DWORD **)a2 + 4) != *(_DWORD *)a2) )
  {
    v12 = SHTrackPopupMenu(hMenu, *((_DWORD *)a2 + 2), *((_DWORD *)a2 + 3), v23, *(HWND *)(v23 + 16), v23);
    v19 = v12;
LABEL_23:
    v14 = v23;
    goto LABEL_24;
  }
  MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
  v14 = v23;
  v12 = MenuDefaultItem;
  v19 = MenuDefaultItem;
  if ( *(_DWORD *)(v23 + 16) )
  {
    SetForegroundWindow(*(HWND *)(v23 + 16));
    goto LABEL_23;
  }
LABEL_24:
  if ( v12 )
  {
    if ( v12 - 4096 > 0x6FFF )
    {
      if ( v12 != -1 )
      {
        v15 = 0;
        while ( v12 != dword_69894718[2 * v15] )
        {
          if ( (unsigned int)++v15 >= 8 )
            goto LABEL_34;
        }
        v2 = dword_6989471C[2 * v15];
LABEL_34:
        v21 = 1;
      }
    }
    else
    {
      v26[1] = *(_DWORD *)(v14 + 16);
      v26[2] = (unsigned __int16)(v12 - 4096);
      v25 = 64;
      v26[0] = 0;
      v26[3] = 0;
      v26[4] = 0;
      v26[5] = 1;
      memset(&v26[6], 0, 0x24u);
      SetICIKeyModifiers(v26);
      HDXA_LetHandlerProcessCommandEx(v22, &v25, 0, 0);
      v12 = v19;
      v21 = 0;
    }
  }
  else
  {
    v21 = 0;
  }
  DSA_Destroy(hdsa);
  if ( v22 )
  {
    HDXA_DeleteAll(v22);
    DSA_Destroy(v22);
  }
  DestroyMenu(hMenu);
  *((_DWORD *)a2 + 8) = v12;
LABEL_38:
  result = v21;
  **((_DWORD **)a2 + 4) = v2;
  return result;
}
