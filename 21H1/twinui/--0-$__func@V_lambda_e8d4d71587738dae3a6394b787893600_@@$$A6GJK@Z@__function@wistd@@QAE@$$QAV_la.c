/*
 * XREFs of ??0?$__func@V_lambda_e8d4d71587738dae3a6394b787893600_@@$$A6GJK@Z@__function@wistd@@QAE@$$QAV_lambda_e8d4d71587738dae3a6394b787893600_@@@Z @ 0x101361F7
 * Callers:
 *     ??$?4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_e8d4d71587738dae3a6394b787893600_@@@Z @ 0x101361D4 (--$-4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ?__move@?$__func@V_lambda_e8d4d71587738dae3a6394b787893600_@@$$A6GJK@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJK@Z@23@@Z @ 0x10136260 (-__move@-$__func@V_lambda_e8d4d71587738dae3a6394b787893600_@@$$A6GJK@Z@__function@wistd@@UAEXPAV.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>(
        _DWORD *this,
        _DWORD *a2)
{
  *this = &wistd::__function::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>::`vftable';
  this[1] = 0;
  if ( this + 1 != a2 )
  {
    this[1] = *a2;
    *a2 = 0;
  }
  this[2] = a2[1];
  return this;
}
