/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3__&_ @ 0x1021A2C4
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3__&_ @ 0x1021A26D (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_81d93441632567f402b16f7ca5f67fb3_::operator() @ 0x1021AFF4 (_lambda_81d93441632567f402b16f7ca5f67fb3_--operator().c)
 */

int __thiscall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3____(
        int *this)
{
  int v2; // edi
  char v3; // al
  int v4; // eax
  int v6; // [esp+10h] [ebp-8h] BYREF
  char i; // [esp+16h] [ebp-2h] BYREF
  char v8; // [esp+17h] [ebp-1h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, int *, char *))(*this + 28))(*(_DWORD *)(*this + 28), this, &v8);
  v3 = 1;
  for ( i = 1; v2 >= 0 && v8 && v3; v3 = i )
  {
    v4 = *this;
    v6 = 0;
    v2 = (*(int (__thiscall **)(_DWORD, int *, int *))(v4 + 24))(*(_DWORD *)(v4 + 24), this, &v6);
    if ( v2 >= 0 )
      v2 = lambda_81d93441632567f402b16f7ca5f67fb3_::operator()(v6, &i);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v6 = 0;
    }
    if ( v2 < 0 )
      break;
    v2 = (*(int (__thiscall **)(_DWORD, int *, char *))(*this + 32))(*(_DWORD *)(*this + 32), this, &v8);
  }
  return v2;
}
