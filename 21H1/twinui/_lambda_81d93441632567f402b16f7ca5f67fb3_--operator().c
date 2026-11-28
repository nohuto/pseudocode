/*
 * XREFs of _lambda_81d93441632567f402b16f7ca5f67fb3_::operator() @ 0x1021AFF4
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3__&_ @ 0x1021A2C4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_81d93441632567f402b16f7ca5f67fb3_::operator()(int *this, int a2, _BYTE *a3)
{
  int v3; // ebx
  HSTRING v4; // edi
  int v5; // esi
  int v6; // eax
  HSTRING v7; // edi
  int v8; // esi
  HSTRING v11; // [esp+Ch] [ebp-8h] BYREF
  HSTRING string; // [esp+10h] [ebp-4h] BYREF

  WindowsDeleteString(0);
  v11 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, &v11);
  if ( v3 >= 0 )
  {
    v4 = v11;
    if ( v11 )
    {
      v11 = 0;
      v5 = *this;
      WindowsDeleteString(*(HSTRING *)(*this + 24));
      *(_DWORD *)(v5 + 24) = v4;
      *a3 = 0;
    }
    else
    {
      WindowsDeleteString(0);
      string = 0;
      v6 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             &string);
      v7 = string;
      v3 = v6;
      if ( v6 >= 0 && string )
      {
        string = 0;
        v8 = *this;
        WindowsDeleteString(*(HSTRING *)(*this + 24));
        *(_DWORD *)(v8 + 24) = v7;
        v7 = string;
        *a3 = 0;
      }
      WindowsDeleteString(v7);
    }
  }
  WindowsDeleteString(v11);
  return v3;
}
