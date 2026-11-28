/*
 * XREFs of ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50
 * Callers:
 *     ?_OnContextMenu@CISFBand@@MAEJIJ@Z @ 0x69CD01A0 (-_OnContextMenu@CISFBand@@MAEJIJ@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10 (-_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z @ 0x69CBBE0A (-_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z @ 0x69CD8D69 (-_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IAEIH@Z @ 0x69CD9C1E (-_IndexToID@CSFToolbar@@IAEIH@Z.c)
 */

int __thiscall CSFToolbar::_OnContextMenu(CSFToolbar *this, unsigned int a2, int a3)
{
  HWND *v3; // ebx
  HWND v4; // edx
  signed int v5; // esi
  LONG x; // edi
  unsigned int v7; // eax
  HWND v8; // edi
  int (__thiscall *v9)(_DWORD, HWND, int, int, LPVOID *, GUID *, _DWORD, IUnknown **); // ebx
  int v10; // eax
  int v11; // eax
  int v12; // esi
  HWND v14; // [esp+4h] [ebp-60h]
  WPARAM v15; // [esp+4h] [ebp-60h]
  LPARAM v16; // [esp+Ch] [ebp-58h]
  LPARAM v17; // [esp+Ch] [ebp-58h]
  struct tagPOINT v19; // [esp+20h] [ebp-44h] BYREF
  struct tagRECT *v20; // [esp+28h] [ebp-3Ch]
  int v21; // [esp+2Ch] [ebp-38h]
  IUnknown *punk; // [esp+30h] [ebp-34h] BYREF
  LPVOID pv; // [esp+34h] [ebp-30h] BYREF
  tagPOINT Points; // [esp+38h] [ebp-2Ch] BYREF
  tagPOINT v25; // [esp+40h] [ebp-24h] BYREF
  LONG v26; // [esp+4Ch] [ebp-18h]
  tagRECT Rect; // [esp+50h] [ebp-14h] BYREF

  v3 = (HWND *)this;
  v21 = 0;
  v14 = (HWND)*((_DWORD *)this + 41);
  v20 = 0;
  v19.x = 0;
  v19.y = 0;
  if ( GetWindowRect(v14, &Rect) )
  {
    v19.x = Rect.left;
    v19.y = Rect.top;
  }
  v4 = v3[41];
  if ( a3 == -1 )
  {
    v5 = SendMessageW(v4, 0x447u, 0LL, v16);
    if ( v5 >= 0 )
    {
      SendMessageW(v3[41], 0x41Du, __PAIR64__(&v25, v5), v17);
      MapWindowPoints(v3[41], 0, &v25, 2u);
      v19.x = v25.x;
      v19.y = v26;
      v20 = (struct tagRECT *)&v25;
    }
  }
  else
  {
    v19.y = SHIWORD(a3);
    Points.y = SHIWORD(a3);
    v19.x = (__int16)a3;
    Points.x = (__int16)a3;
    MapWindowPoints(0, v4, &Points, 1u);
    HIDWORD(v15) = &Points;
    LODWORD(v15) = 0;
    v5 = SendMessageW(v3[41], 0x445u, v15, v16);
  }
  punk = 0;
  x = -1;
  if ( v5 < 0 )
  {
    (*((void (__thiscall **)(HWND *, IUnknown **))*v3 + 54))(v3, &punk);
  }
  else
  {
    v7 = CSFToolbar::_IndexToID((CSFToolbar *)v3, v5);
    x = v7;
    Points.x = v7;
    if ( v7 != -1 )
    {
      pv = CSFToolbar::_IDToPidl((CSFToolbar *)v3, v7, 0);
      if ( pv )
      {
        v8 = v3[38];
        v9 = *(int (__thiscall **)(_DWORD, HWND, int, int, LPVOID *, GUID *, _DWORD, IUnknown **))(*(_DWORD *)v8 + 40);
        v10 = (*(int (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 60))(this);
        v11 = v9(v9, v8, v10, 1, &pv, &_GUID_000214e4_0000_0000_c000_000000000046, 0, &punk);
        v3 = (HWND *)this;
        if ( v11 >= 0 )
          (*(void (__thiscall **)(CSFToolbar *, IUnknown **, LPVOID))(*(_DWORD *)this + 212))(this, &punk, pv);
        CoTaskMemFree(pv);
        x = Points.x;
      }
    }
  }
  if ( punk )
  {
    IUnknown_SetSite(punk, v3 != 0 ? (IUnknown *)v3 + 31 : 0);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, HWND *))punk->QueryInterface)(
      punk->QueryInterface,
      punk,
      &_GUID_000214f4_0000_0000_c000_000000000046,
      v3 + 53);
    if ( x != -1 )
      SendMessageW(v3[41], 0x406u, (unsigned int)x | 0x100000000LL, v17);
    v12 = CSFToolbar::_DoContextMenu(v3, (struct IContextMenu *)punk, &v19, x, v20);
    v21 = v12;
    IUnknown_SetSite(punk, 0);
    if ( x != -1 )
      SendMessageW(v3[41], 0x406u, (unsigned int)x, v17);
    if ( v12 && v3[41] && ((unsigned int)v3[62] & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CNotifySubclassWndProc *)(v3 + 33), v3[41]);
    SafeRelease<IBrowserProgressSessionProvider>((int *)v3 + 53);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v21;
}
