/*
 * XREFs of ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHSimulateDropOnClsid@16 @ 0x69A67570 (_SHSimulateDropOnClsid@16.c)
 *     _SHTrackPopupMenu@28 @ 0x69A676D5 (_SHTrackPopupMenu@28.c)
 *     ?GetAppDropTarget@@YGHPBGPAU_GUID@@@Z @ 0x69B5FBC7 (-GetAppDropTarget@@YGHPBGPAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 *     ?_InvokeContextMenu@CExeDropTarget@@AAEJPAUIContextMenu@@PBG1@Z @ 0x69B60287 (-_InvokeContextMenu@CExeDropTarget@@AAEJPAUIContextMenu@@PBG1@Z.c)
 */

int __stdcall CExeDropTarget::Drop(
        CExeDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL x,
        unsigned int *a5)
{
  unsigned int v5; // edi
  unsigned int *v6; // esi
  bool v7; // zf
  int v8; // ecx
  BOOL v9; // esi
  unsigned int v10; // ecx
  CExeDropTarget *v11; // ecx
  uintptr_t v13; // [esp-10h] [ebp-25Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-24Ch]
  struct _GUID *v15; // [esp+4h] [ebp-248h]
  unsigned int v16; // [esp+10h] [ebp-23Ch] BYREF
  struct IDataObject *v17; // [esp+14h] [ebp-238h]
  LPVOID pv; // [esp+18h] [ebp-234h] BYREF
  HWND phwnd; // [esp+1Ch] [ebp-230h] BYREF
  uintptr_t StackCookie; // [esp+20h] [ebp-22Ch] BYREF
  HMENU hMenu; // [esp+30h] [ebp-21Ch] BYREF
  unsigned __int16 v22[266]; // [esp+34h] [ebp-218h] BYREF
  int v23; // [esp+248h] [ebp-4h]

  v5 = 0;
  v6 = a5;
  v17 = a2;
  v7 = (*((_BYTE *)this + 24) & 1) == 0;
  pv = a5;
  v16 = 0;
  if ( v7 )
  {
    hMenu = SHLoadPopupMenu(g_hinst, 0xD0u);
    if ( hMenu )
    {
      phwnd = 0;
      IUnknown_GetWindow(*((IUnknown **)this + 3), &phwnd);
      v9 = SHTrackPopupMenu(hMenu, x.x, x.y, v8, phwnd, v8);
      DestroyMenu(hMenu);
      v7 = v9;
      v6 = (unsigned int *)pv;
      if ( !v7 )
        *(_DWORD *)pv = 0;
    }
  }
  if ( *v6 )
  {
    if ( GetAppDropTarget(v14, v15) )
    {
      HIDWORD(v13) = 2;
      LODWORD(v13) = &StackCookie;
      if ( SHSimulateDropOnClsid(v13, *((IUnknown **)this + 3), (int)v17) >= 0 )
        v5 = 1;
    }
    else
    {
      hMenu = 0;
      v23 = 0;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 3),
             (const GUID *const)&SID_ContextMenuForDropInvoke,
             &_GUID_000214e4_0000_0000_c000_000000000046,
             (void **)&hMenu) < 0
        && SHSimpleIDListFromAttributesAndFlags((const WCHAR *)this + 14, v10, (LPITEMIDLIST *)&pv) >= 0 )
      {
        SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, 0, (int)&_GUID_000214e4_0000_0000_c000_000000000046, &hMenu);
        CoTaskMemFree(pv);
      }
      if ( hMenu )
      {
        phwnd = 0;
        LOBYTE(v23) = 1;
        if ( CExeDropTarget::_GetParameters(this, v17, (unsigned __int16 **)&phwnd, v22, v10, &v16) )
          CExeDropTarget::_InvokeContextMenu(v11, (struct IContextMenu *)hMenu, (const unsigned __int16 *)phwnd, v22);
        LOBYTE(v23) = 2;
        CoTaskMemFree(phwnd);
        v5 = v16;
      }
      v23 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&hMenu);
    }
    *v6 = v5;
  }
  SafeRelease<IFolderFilter>((int *)this + 137);
  return 0;
}
