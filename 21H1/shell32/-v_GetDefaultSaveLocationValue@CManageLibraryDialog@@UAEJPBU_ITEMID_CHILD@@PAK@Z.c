/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CManageLibraryDialog@@UAEJPBU_ITEMID_CHILD@@PAK@Z @ 0x69BFD760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CManageLibraryDialog::v_GetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *pulRet)
{
  int v3; // esi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-14h] BYREF

  *pulRet = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(**((_DWORD **)this + 77) + 80))(
         *(_DWORD *)(**((_DWORD **)this + 77) + 80),
         *((_DWORD *)this + 77),
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &propvarIn);
  if ( v3 >= 0 )
  {
    PropVariantToUInt32(&propvarIn, pulRet);
    PropVariantClear(&propvarIn);
  }
  return v3;
}
