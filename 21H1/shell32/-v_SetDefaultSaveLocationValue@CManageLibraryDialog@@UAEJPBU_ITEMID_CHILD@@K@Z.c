/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69BFD920
 * Callers:
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z @ 0x69BFD7D0 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CManageLibraryDialog::v_SetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  int v3; // ecx
  int v4; // esi
  PROPVARIANT pvar; // [esp+4h] [ebp-14h] BYREF

  v3 = *((_DWORD *)this + 77);
  pvar.vt = 19;
  pvar.lVal = a3;
  v4 = (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v3 + 76))(
         *(_DWORD *)(*(_DWORD *)v3 + 76),
         v3,
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &pvar);
  PropVariantClear(&pvar);
  return v4;
}
