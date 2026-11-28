/*
 * XREFs of ?_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z @ 0x69CDA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 */

void __userpurge CSFToolbar::_OnFSNotifyUpdate(
        CSFToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        const struct _ITEMID_CHILD *a3)
{
  struct IBDATA *v3; // eax
  IBDATA *v4; // ebx
  int v5; // eax
  LPARAM v6; // [esp+0h] [ebp-240h]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-234h] BYREF
  struct TBBUTTONINFOW v8; // [esp+10h] [ebp-230h] BYREF

  LODWORD(a2) = this;
  v8.dwMask = 32;
  if ( CSFToolbar::_GetButtonFromPidl(this, a2, a3, &v8, 0, (const struct _ITEMID_CHILD **)&pidl) >= 0 )
  {
    if ( DisplayNameOfW(
           *(CControlPanelCategoryFolder **)(a2 + 152),
           (const struct _ITEMID_CHILD *)pidl,
           CPVIEW_CLASSIC,
           (LPWSTR)&v8.pszText,
           0x104u) >= 0 )
    {
      v8.dwMask |= 2u;
      LODWORD(v8.lParam) = &v8.pszText;
    }
    v3 = CSFToolbar::_IDToPibData((CSFToolbar *)a2, v8.idCommand, 0);
    v4 = v3;
    if ( v3 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, struct IBDATA *, _DWORD))(*(_DWORD *)a2 + 156))(a2, v8.idCommand, v3, 0);
      if ( v5 >= 0 )
      {
        v8.dwMask |= 1u;
        v8.iImage = v5;
      }
      IBDATA::Release(v4);
    }
    if ( v8.dwMask )
      SendMessageW(*(HWND *)(a2 + 164), 0x440u, __PAIR64__(&v8, v8.idCommand), v6);
  }
}
