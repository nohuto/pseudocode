/*
 * XREFs of ??0?$__func@V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@$$A6GJK@Z@__function@wistd@@QAE@$$QAV_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@@Z @ 0x10134E1B
 * Callers:
 *     ??$?4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@@Z @ 0x10134DF8 (--$-4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ?__move@?$__func@V_lambda_19bc51d405bfd2cd7138dd67d71dc990_@@$$A6GJK@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJK@Z@23@@Z @ 0x10134E80 (-__move@-$__func@V_lambda_19bc51d405bfd2cd7138dd67d71dc990_@@$$A6GJK@Z@__function@wistd@@UAEXPAV.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_2ec0beb2f2c2ed2d56172145b7325b74_,long __stdcall (unsigned long)>::__func<_lambda_2ec0beb2f2c2ed2d56172145b7325b74_,long __stdcall (unsigned long)>(
        _DWORD *this,
        _DWORD *a2)
{
  *this = &wistd::__function::__func<_lambda_19bc51d405bfd2cd7138dd67d71dc990_,long __stdcall (unsigned long)>::`vftable';
  this[1] = 0;
  if ( this + 1 != a2 )
  {
    this[1] = *a2;
    *a2 = 0;
  }
  this[2] = a2[1];
  return this;
}
