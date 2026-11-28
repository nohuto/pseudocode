/*
 * XREFs of ??0?$__func@V_lambda_be1d731c698e4de5a6ade763b42d9929_@@$$A6GJK@Z@__function@wistd@@QAE@$$QAV_lambda_be1d731c698e4de5a6ade763b42d9929_@@@Z @ 0x1013194D
 * Callers:
 *     ??$?4V_lambda_be1d731c698e4de5a6ade763b42d9929_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_be1d731c698e4de5a6ade763b42d9929_@@@Z @ 0x10131886 (--$-4V_lambda_be1d731c698e4de5a6ade763b42d9929_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ?__move@?$__func@V_lambda_be1d731c698e4de5a6ade763b42d9929_@@$$A6GJK@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJK@Z@23@@Z @ 0x10131C80 (-__move@-$__func@V_lambda_be1d731c698e4de5a6ade763b42d9929_@@$$A6GJK@Z@__function@wistd@@UAEXPAV.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_be1d731c698e4de5a6ade763b42d9929_,long __stdcall (unsigned long)>::__func<_lambda_be1d731c698e4de5a6ade763b42d9929_,long __stdcall (unsigned long)>(
        _DWORD *this,
        _DWORD *a2)
{
  *this = &wistd::__function::__func<_lambda_be1d731c698e4de5a6ade763b42d9929_,long __stdcall (unsigned long)>::`vftable';
  this[1] = 0;
  if ( this + 1 != a2 )
  {
    this[1] = *a2;
    *a2 = 0;
  }
  this[2] = a2[1];
  return this;
}
