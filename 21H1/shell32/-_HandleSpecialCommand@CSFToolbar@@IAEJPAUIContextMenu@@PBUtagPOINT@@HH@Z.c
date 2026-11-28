/*
 * XREFs of ?_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z @ 0x69CD9ABD
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z @ 0x69CD8D69 (-_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z @ 0x69CDAA9C (-_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z.c)
 */

int __thiscall CSFToolbar::_HandleSpecialCommand(
        IUnknown *this,
        wchar_t *a2,
        const struct tagPOINT *a3,
        void *a4,
        WCHAR *a5)
{
  unsigned __int16 *v7; // [esp+0h] [ebp-60h]
  int v8; // [esp+4h] [ebp-5Ch]
  WCHAR pszStr1[42]; // [esp+8h] [ebp-58h] BYREF

  if ( ContextMenu_GetCommandStringVerb(a5, a2, pszStr1, 0x28u, v7, v8) < 0 )
    return 1;
  if ( !StrCmpICW(pszStr1, L"rename") )
    return CSFToolbar::_OnRename(this, a3, (unsigned int)a4);
  if ( StrCmpICW(pszStr1, L"open") )
  {
    if ( !StrCmpICW(pszStr1, L"explore") )
      return ((int (__thiscall *)(IUnknown *, void *, int))this->__vftable[18].AddRef)(this, a4, 1);
    return 1;
  }
  return ((int (__thiscall *)(IUnknown *, void *, _DWORD))this->__vftable[18].AddRef)(this, a4, 0);
}
