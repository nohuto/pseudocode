/*
 * XREFs of ?_GetViewItemCount@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B89
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40 (-GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CStatusBarPropertyStore::_GetViewItemCount(CStatusBarPropertyStore *this, struct tagPROPVARIANT *a2)
{
  struct tagPROPVARIANT v3; // [esp+8h] [ebp-1Ch] BYREF

  memset(&v3, 0, sizeof(v3));
  return CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
           this,
           (*((_DWORD *)this + 5) != 1) + 38208,
           *((_DWORD *)this + 5),
           &v3,
           a2);
}
