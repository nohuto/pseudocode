/*
 * XREFs of _lambda_2dc597c09eea510e3cb6d9a9fa8e84e4_::operator() @ 0x10224CEA
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_2dc597c09eea510e3cb6d9a9fa8e84e4__&_ @ 0x10223A13 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223A13.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_2dc597c09eea510e3cb6d9a9fa8e84e4_::operator()(int this, int a2, int a3)
{
  int v4; // esi
  const wchar_t *StringRawBuffer; // eax
  HSTRING string; // [esp+Ch] [ebp-4h] BYREF

  WindowsDeleteString(0);
  string = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         &string);
  if ( v4 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0);
    if ( !__wcsicmp(*(const wchar_t **)this, StringRawBuffer) )
      v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(this + 4) + 52))(
             *(_DWORD *)(**(_DWORD **)(this + 4) + 52),
             *(_DWORD *)(this + 4),
             a2);
  }
  WindowsDeleteString(string);
  return v4;
}
