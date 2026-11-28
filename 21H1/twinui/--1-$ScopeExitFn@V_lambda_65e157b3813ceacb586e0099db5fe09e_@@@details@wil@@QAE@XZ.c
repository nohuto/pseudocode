/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_65e157b3813ceacb586e0099db5fe09e_@@@details@wil@@QAE@XZ @ 0x101E9205
 * Callers:
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 * Callees:
 *     ??4?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$T@Z @ 0x100AD6BE (--4-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$T@Z.c)
 */

_DWORD *__thiscall wil::details::ScopeExitFn<_lambda_65e157b3813ceacb586e0099db5fe09e_>::~ScopeExitFn<_lambda_65e157b3813ceacb586e0099db5fe09e_>(
        _BYTE *this)
{
  _DWORD *result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    *(_DWORD *)(*(_DWORD *)this + 72) = 0;
    return wistd::function<long __stdcall (unsigned long)>::operator=(*(_DWORD **)this, (int)this);
  }
  return result;
}
