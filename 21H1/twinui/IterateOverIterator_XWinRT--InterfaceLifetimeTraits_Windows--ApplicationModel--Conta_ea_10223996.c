/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_389c284e8f11dff5d113efc47435b747__&_ @ 0x10223996
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_389c284e8f11dff5d113efc47435b747__&_ @ 0x1022369B (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_1022369B.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_389c284e8f11dff5d113efc47435b747____(
        int *a1,
        _DWORD *a2)
{
  int i; // eax
  int v5; // eax
  int v6; // esi
  int v8; // [esp+Ch] [ebp-8h] BYREF
  char v9; // [esp+13h] [ebp-1h] BYREF

  for ( i = (*(int (__thiscall **)(_DWORD, int *, char *))(*a1 + 28))(*(_DWORD *)(*a1 + 28), a1, &v9);
        ;
        i = (*(int (__thiscall **)(_DWORD, int *, char *))(*a1 + 32))(*(_DWORD *)(*a1 + 32), a1, &v9) )
  {
    v6 = i;
    if ( i < 0 || !v9 )
      break;
    v5 = *a1;
    v8 = 0;
    v6 = (*(int (__thiscall **)(_DWORD, int *, int *))(v5 + 24))(*(_DWORD *)(v5 + 24), a1, &v8);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*a2 + 52))(*(_DWORD *)(*(_DWORD *)*a2 + 52), *a2, v8);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
    if ( v6 < 0 )
      break;
  }
  return v6;
}
