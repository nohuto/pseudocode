/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0ContextMenuActionDetails@FileExplorerTelemetry@@QAE@PAUHMENU__@@H@Z @ 0x69A3ACD0 (--0ContextMenuActionDetails@FileExplorerTelemetry@@QAE@PAUHMENU__@@H@Z.c)
 *     ?SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69A4553D (-SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 *     _SHTrackPopupMenu@28 @ 0x69A676D5 (_SHTrackPopupMenu@28.c)
 *     _HDXA_FindByCommand@16 @ 0x69A78784 (_HDXA_FindByCommand@16.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIDataObject@@AAVActionDetails@1@@Z @ 0x69C07742 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplore.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AAEXPAUHMENU__@@K@Z @ 0x69C0A006 (-_FixUpDefaultItem@CFSDropTarget@@AAEXPAUHMENU__@@K@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 */

int __thiscall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU a5,
        unsigned int x,
        unsigned int *y)
{
  int v7; // esi
  int v8; // edi
  int MenuDefaultItem; // ebx
  struct _DSA *v10; // eax
  CFSDropTarget *v11; // ecx
  LONG v12; // ecx
  int v13; // ecx
  int *v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v18; // eax
  CFSDropTarget *v19; // edi
  int v20; // ecx
  int v21; // eax
  unsigned __int64 v23; // [esp-4h] [ebp-140h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-138h]
  struct _DSA *hdsa; // [esp+18h] [ebp-124h]
  int v26; // [esp+1Ch] [ebp-120h]
  int v28; // [esp+24h] [ebp-118h] BYREF
  int v29; // [esp+28h] [ebp-114h]
  int v30; // [esp+2Ch] [ebp-110h]
  int v31; // [esp+30h] [ebp-10Ch]
  int v32; // [esp+34h] [ebp-108h]
  int v33; // [esp+38h] [ebp-104h]
  int v34; // [esp+3Ch] [ebp-100h]
  _BYTE v35[36]; // [esp+40h] [ebp-FCh] BYREF
  _BYTE v36[8]; // [esp+64h] [ebp-D8h] BYREF
  char v37[180]; // [esp+6Ch] [ebp-D0h] BYREF
  int v38[2]; // [esp+120h] [ebp-1Ch] BYREF
  HMENU hMenu[5]; // [esp+128h] [ebp-14h] BYREF

  v7 = 0;
  v8 = -2147024882;
  hMenu[0] = (HMENU)a3.y;
  v26 = 0;
  if ( !a3.y )
    goto LABEL_47;
  MenuDefaultItem = 0;
  v10 = DSA_Create(36, 4);
  hdsa = v10;
  if ( !v10 )
    goto LABEL_47;
  v8 = CFSDropTarget::_PopulateDragDropMenu(this, hMenu[0], v10, 0);
  if ( v8 >= 0 )
  {
    CFSDropTarget::_FixUpDefaultItem(v11, hMenu[0], a2);
    if ( (*((_BYTE *)this + 28) & 1) != 0 || !*((_DWORD *)this + 7) && (v12 = a3.x, *(_DWORD *)a3.x == a2) )
    {
      v19 = this;
      MenuDefaultItem = GetMenuDefaultItem(hMenu[0], 0, 0);
      if ( *((_DWORD *)this + 6) )
        SetForegroundWindow(*((HWND *)this + 6));
      SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 12);
    }
    else
    {
      MenuDefaultItem = SHTrackPopupMenu(hMenu[0], x, (int)y, v12, *((HWND *)this + 6), v12);
      SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 11);
      FileExplorerTelemetry::ContextMenuActionDetails::ContextMenuActionDetails(
        (FileExplorerTelemetry::ContextMenuActionDetails *)v36,
        hMenu[0],
        MenuDefaultItem);
      hMenu[4] = 0;
      if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
      {
        if ( MenuDefaultItem )
        {
          v14 = dword_69893A80;
          while ( MenuDefaultItem != *v14 )
          {
            v14 += 2;
            if ( v14 == (int *)&_GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a )
            {
              v15 = 0;
              goto LABEL_17;
            }
          }
          v15 = v14[1];
          v26 = v15;
LABEL_17:
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              if ( v17 == 2 )
                v18 = L"pastelink";
              else
                v18 = (unsigned __int16 *)&pszSubIdList;
            }
            else
            {
              v18 = L"moveto";
            }
          }
          else
          {
            v18 = L"copyto";
          }
          StringCchCopyW(80, v37, v18, HIDWORD(v23), v24);
        }
      }
      else
      {
        hMenu[0] = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)hMenu);
        if ( HDXA_FindByCommand(
               hdsa,
               MenuDefaultItem - 4096,
               (unsigned int)&_GUID_000214e4_0000_0000_c000_000000000046,
               hMenu) >= 0 )
        {
          Microsoft::WRL::ComPtr<IContextMenu>::operator=(v38, hMenu[0]);
          v38[1] = MenuDefaultItem - 4096;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)hMenu);
      }
      LODWORD(v23) = v13;
      if ( FileExplorerTelemetry::IsEnabled(v13, v23) )
      {
        FileExplorerTelemetry::Instance();
        v19 = this;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
          98,
          *((_DWORD *)this + 1),
          *((IDataObject **)this + 8),
          (int)v36);
      }
      else
      {
        v19 = this;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v38);
    }
    if ( MenuDefaultItem )
    {
      if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
      {
        while ( MenuDefaultItem != dword_69893A80[2 * v7] )
        {
          if ( (unsigned int)++v7 >= 8 )
            goto LABEL_44;
        }
        v26 = dword_69893A84[2 * v7];
LABEL_44:
        v8 = 1;
        goto LABEL_45;
      }
      v30 = *((_DWORD *)v19 + 6);
      v31 = (unsigned __int16)(MenuDefaultItem - 4096);
      v29 = 0;
      v28 = 64;
      v32 = 0;
      v33 = 0;
      v34 = 1;
      memset(v35, 0, sizeof(v35));
      v20 = *((_DWORD *)this + 7);
      v21 = 0;
      if ( (v20 & 4) != 0 )
      {
        v21 = v29 | 0x10000000;
        v29 |= 0x10000000u;
      }
      if ( (v20 & 8) != 0 )
        v29 = v21 | 0x40000000;
      HDXA_LetHandlerProcessCommandEx(hdsa, &v28, 0, 0);
    }
    v8 = 0;
  }
LABEL_45:
  HDXA_DeleteAll(hdsa);
  DSA_Destroy(hdsa);
  if ( v8 >= 0 )
    *(_DWORD *)a5 = MenuDefaultItem;
LABEL_47:
  *(_DWORD *)a3.x = v26;
  return v8;
}
