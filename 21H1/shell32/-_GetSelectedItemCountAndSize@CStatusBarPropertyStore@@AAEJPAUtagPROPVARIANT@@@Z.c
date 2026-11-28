/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B12
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40 (-GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF7504 (-_GetSelectionSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int v3; // esi
  CStatusBarPropertyStore *v4; // ecx
  int v6; // [esp+10h] [ebp-2Ch]
  PROPVARIANT pvar; // [esp+18h] [ebp-24h] BYREF
  int v8; // [esp+38h] [ebp-4h]

  v3 = -2147467259;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  v6 = *((_DWORD *)this + 7);
  if ( v6 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v8 = 0;
    CStatusBarPropertyStore::_GetSelectionSize(this, &pvar);
    v3 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v4, (v6 != 1) + 38210, *((_DWORD *)this + 7), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v3;
}
