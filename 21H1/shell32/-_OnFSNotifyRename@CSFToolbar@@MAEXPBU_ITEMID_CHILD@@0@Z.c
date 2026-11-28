/*
 * XREFs of ?_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CDA5C0
 * Callers:
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CE52D0 (-_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CSFToolbar::_OnFSNotifyRename(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned __int64 v3; // rdi
  const struct _ITEMID_CHILD *v4; // edx
  const struct _ITEMID_CHILD *v5; // ebx
  LPARAM v6; // [esp+0h] [ebp-248h]
  int v7; // [esp+10h] [ebp-238h] BYREF
  struct _ITEMID_CHILD *v8; // [esp+14h] [ebp-234h] BYREF
  TBBUTTONINFOW v9; // [esp+18h] [ebp-230h] BYREF

  v3 = __PAIR64__((unsigned int)this, (unsigned int)a3);
  v9.dwMask = 48;
  if ( CSFToolbar::_GetButtonFromPidl(this, __SPAIR64__((unsigned int)this, (unsigned int)a3), a2, &v9, &v7, &v8) >= 0 )
  {
    v4 = (_DWORD)v3
       ? (const struct _ITEMID_CHILD *)ILCloneCB(*(unsigned __int16 *)v3, (const void *)v3, SHIDWORD(v3))
       : 0;
    if ( v4 )
    {
      v5 = v4;
      LODWORD(v3) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(HIDWORD(v3) + 192) + 4) + 4 * v7);
      if ( (_DWORD)v3 )
      {
        v5 = *(const struct _ITEMID_CHILD **)v3;
        *(_DWORD *)v3 = v4;
        if ( DisplayNameOfW(
               *(CControlPanelCategoryFolder **)(HIDWORD(v3) + 152),
               v4,
               CPVIEW_CLASSIC,
               (LPWSTR)&v9.pszText,
               0x104u) >= 0 )
        {
          if ( *(_DWORD *)(&v9.cx + 1) )
            *(_DWORD *)(*(_DWORD *)(&v9.cx + 1) + 16) = v3;
          v9.dwMask = 2;
          LODWORD(v9.lParam) = &v9.pszText;
          SendMessageW(*(HWND *)(HIDWORD(v3) + 164), 0x440u, __PAIR64__(&v9, v9.idCommand), v6);
          *(_DWORD *)(HIDWORD(v3) + 248) |= 0x100000u;
          CSFToolbar::_RememberOrder((CSFToolbar *)HIDWORD(v3));
        }
      }
      CoTaskMemFree(v5);
    }
  }
}
