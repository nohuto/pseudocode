/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1013B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *result; // eax

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x14u);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1000D0B4;
  v2[1] = this[1];
  Microsoft::WRL::WeakRef::WeakRef(v2 + 2, this + 2);
  result = v2;
  v2[3] = this[3];
  this[3] = 0;
  return result;
}
