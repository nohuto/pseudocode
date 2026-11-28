/*
 * XREFs of _IItem_GetProperty@12 @ 0x69CB5128
 * Callers:
 *     ?_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z @ 0x69C04DBA (-_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IItem_GetProperty(void *this, PROPVARIANT *pvar)
{
  int v2; // esi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &PKEY_InfoTipText,
         pvar,
         &v4);
  if ( v2 >= 0 && v4 != 1 )
  {
    v2 = -2147483638;
    PropVariantClear(pvar);
  }
  return v2;
}
