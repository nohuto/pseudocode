/*
 * XREFs of ?OnGetItemCategory@CPerceivedTypeCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPerceivedTypeCategorizer::OnGetItemCategory(
        CPerceivedTypeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  PROPVARIANT pvar; // [esp+8h] [ebp-14h] BYREF

  a4->lVal = 0;
  a4->vt = 19;
  if ( (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &PKEY_PerceivedType,
         &pvar) >= 0 )
  {
    a4->lVal = pvar.lVal + 10;
    PropVariantClear(&pvar);
  }
  return 0;
}
