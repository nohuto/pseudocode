/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_326f44956c179d0ae710c303c2ce6a09__&_ @ 0x102238A5
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_326f44956c179d0ae710c303c2ce6a09__&_ @ 0x102235ED (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_102235ED.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_326f44956c179d0ae710c303c2ce6a09_::operator() @ 0x10224DBF (_lambda_326f44956c179d0ae710c303c2ce6a09_--operator().c)
 */

int __thiscall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_326f44956c179d0ae710c303c2ce6a09____(
        int *this)
{
  int i; // eax
  int v3; // eax
  int v4; // ecx
  int v5; // esi
  int v7; // [esp+Ch] [ebp-8h] BYREF
  char v8; // [esp+13h] [ebp-1h] BYREF

  for ( i = (*(int (__thiscall **)(_DWORD, int *, char *))(*this + 28))(*(_DWORD *)(*this + 28), this, &v8);
        ;
        i = (*(int (__thiscall **)(_DWORD, int *, char *))(*this + 32))(*(_DWORD *)(*this + 32), this, &v8) )
  {
    v5 = i;
    if ( i < 0 || !v8 )
      break;
    v3 = *this;
    v7 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, int *, int *))(v3 + 24))(*(_DWORD *)(v3 + 24), this, &v7);
    if ( v5 >= 0 )
      v5 = lambda_326f44956c179d0ae710c303c2ce6a09_::operator()(v7, v4);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
    if ( v5 < 0 )
      break;
  }
  return v5;
}
