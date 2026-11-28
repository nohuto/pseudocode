/*
 * XREFs of _lambda_57f100a3970d46703e217e9b867379f0_::operator() @ 0x10313719
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_57f100a3970d46703e217e9b867379f0__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x10315920 (std--_Func_impl_std--_Callable_obj__lambda_57f100a3970d46703e217e9b867379f0__0__std-_ea_10315920.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wil::ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___ @ 0x10313192 (wil--ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___.c)
 */

BOOL __thiscall lambda_57f100a3970d46703e217e9b867379f0_::operator()(int *this)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  wil::ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___(&v3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*this + 156) + 12))(
    *(_DWORD *)(**(_DWORD **)(*this + 156) + 12),
    *(_DWORD *)(*this + 156));
  return SetEvent(*(HANDLE *)(*this + 168));
}
