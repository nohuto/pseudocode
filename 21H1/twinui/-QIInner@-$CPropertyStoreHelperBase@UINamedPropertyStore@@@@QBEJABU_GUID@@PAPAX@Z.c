/*
 * XREFs of ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x1036C706
 * Callers:
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPAPAXPAK@Z @ 0x1036CA4A (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPAPAXPAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QAEJPAX@Z @ 0x103DDE9F (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QAEJPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(_DWORD *this, int a2, _DWORD *a3)
{
  *a3 = 0;
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, _DWORD *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_00000109_0000_0000_c000_000000000046,
           a3);
}
