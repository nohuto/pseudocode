/*
 * XREFs of ?InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z @ 0x69CCB39B
 * Callers:
 *     ?InvokeVerbEx@CFolderItem@@UAGJUtagVARIANT@@0@Z @ 0x69CC7D20 (-InvokeVerbEx@CFolderItem@@UAGJUtagVARIANT@@0@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z @ 0x69CCC5E0 (-InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 */

int __thiscall CFolder::InvokeVerbHelper(
        CFolder *this,
        struct tagVARIANT a2,
        struct tagVARIANT a3,
        const struct _ITEMID_CHILD *const *a4,
        const WCHAR *a5,
        unsigned int a6)
{
  int v8; // edi
  HMENU PopupMenu; // edi
  UINT wID; // ecx
  UINT MenuIndexForCanonicalVerb; // esi
  size_t v12; // [esp+24h] [ebp-184h]
  unsigned int v13; // [esp+28h] [ebp-180h]
  const unsigned __int16 *v14; // [esp+2Ch] [ebp-17Ch]
  IUnknown *punk; // [esp+60h] [ebp-148h] BYREF
  void *ppvOut; // [esp+64h] [ebp-144h] BYREF
  tagMENUITEMINFOW mii; // [esp+68h] [ebp-140h] BYREF

  if ( a2.lVal && *((_DWORD *)this + 3) )
    return -2147024891;
  v8 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, ULONG, _DWORD, GUID *, _DWORD, IUnknown **))(**((_DWORD **)this + 13)
                                                                                                 + 40))(
         *(_DWORD *)(**((_DWORD **)this + 13) + 40),
         *((_DWORD *)this + 13),
         *((_DWORD *)this + 18),
         a2.decVal.Hi32,
         *(_DWORD *)&a2.vt,
         &_GUID_000214e4_0000_0000_c000_000000000046,
         0,
         &punk) >= 0 )
  {
    ppvOut = 0;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 19),
           &IID_IFolderView,
           &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &ppvOut) >= 0 )
      IUnknown_SetSite(punk, (IUnknown *)ppvOut);
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v8 = -2147024882;
      goto LABEL_20;
    }
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
      punk->__vftable[1].QueryInterface,
      punk,
      PopupMenu,
      0,
      1,
      0x7FFF,
      WORD2(a2.decVal.Lo64) != 8 ? 1 : 16);
    if ( WORD2(a2.decVal.Lo64) == 8 )
    {
      if ( !SysStringLen((BSTR)a3.decVal.Hi32)
        || (MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          (wchar_t *)punk,
                                          PopupMenu,
                                          (HMENU)1,
                                          (struct IContextMenu *)a3.decVal.Hi32,
                                          v13,
                                          v14),
            MenuIndexForCanonicalVerb == -1)
        || (LODWORD(v12) = 48,
            memset(&mii, 0, v12),
            mii.cbSize = 48,
            mii.fMask = 2,
            !GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii)) )
      {
LABEL_18:
        DestroyMenu(PopupMenu);
        v8 = 0;
LABEL_20:
        if ( ppvOut )
        {
          IUnknown_SetSite(punk, 0);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        return v8;
      }
      wID = mii.wID;
    }
    else
    {
      wID = GetMenuDefaultItem(PopupMenu, 0, 0);
    }
    if ( wID )
    {
      mii.fType = *((_DWORD *)this + 18);
      mii.fState = (unsigned __int16)(wID - 1);
      mii.cbSize = 36;
      mii.fMask = 0;
      mii.wID = 0;
      mii.hSubMenu = 0;
      mii.hbmpChecked = (HBITMAP)1;
      mii.hbmpUnchecked = 0;
      LODWORD(mii.dwItemData) = 0;
      if ( WORD2(a3.decVal.Lo64) == 8 )
      {
        SHUnicodeToAnsi(a5, (PSTR)&mii.hbmpItem, 260);
        mii.wID = (UINT)&mii.hbmpItem;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, tagMENUITEMINFOW *))punk->__vftable[1].AddRef)(
        punk->__vftable[1].AddRef,
        punk,
        &mii);
    }
    goto LABEL_18;
  }
  return v8;
}
