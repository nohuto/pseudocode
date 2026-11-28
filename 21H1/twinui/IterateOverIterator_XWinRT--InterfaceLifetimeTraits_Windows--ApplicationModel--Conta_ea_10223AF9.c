/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_be4abf3918f376a4886317f8acabf8b3__&_ @ 0x10223AF9
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_be4abf3918f376a4886317f8acabf8b3__&_ @ 0x102237A0 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_102237A0.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_be4abf3918f376a4886317f8acabf8b3_::operator() @ 0x10225268 (_lambda_be4abf3918f376a4886317f8acabf8b3_--operator().c)
 */

int __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_be4abf3918f376a4886317f8acabf8b3____(
        int *a1,
        int a2)
{
  int i; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // esi
  char v9; // [esp+13h] [ebp-5h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  for ( i = (*(int (__thiscall **)(_DWORD, int *, char *))(*a1 + 28))(*(_DWORD *)(*a1 + 28), a1, &v9);
        ;
        i = (*(int (__thiscall **)(_DWORD, int *, char *))(*a1 + 32))(*(_DWORD *)(*a1 + 32), a1, &v9) )
  {
    v7 = i;
    if ( i < 0 || !v9 )
      break;
    v5 = *a1;
    v10 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int *, int *))(v5 + 24))(*(_DWORD *)(v5 + 24), a1, &v10);
    if ( v7 >= 0 )
      v7 = lambda_be4abf3918f376a4886317f8acabf8b3_::operator()(a2, v10, v6);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v10);
    if ( v7 < 0 )
      break;
  }
  return v7;
}
