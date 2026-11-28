/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1013B880
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // ebx
  _DWORD *v4; // edi
  _DWORD *result; // eax

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x10u);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  v4 = this + 1;
  *v2 = off_1000D060;
  Microsoft::WRL::WeakRef::WeakRef(v2 + 1, v4);
  result = v2;
  v2[2] = v4[1];
  return result;
}
