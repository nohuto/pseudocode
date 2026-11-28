/*
 * XREFs of std::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x101364C2
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_1013B5B1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46_.c)
 */

_DWORD *__thiscall std::function_void___stdcall_void__::function_void___stdcall_void____lambda_47bac0f1c5a0a1e41599d04fa397c19e___(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi

  this[4] = 0;
  v3 = operator new(0x14u);
  v4 = v3;
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_1000D098;
  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(a2);
  this[4] = v4;
  return this;
}
