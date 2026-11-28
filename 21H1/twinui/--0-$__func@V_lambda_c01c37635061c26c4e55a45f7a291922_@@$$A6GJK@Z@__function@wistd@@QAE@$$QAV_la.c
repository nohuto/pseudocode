/*
 * XREFs of ??0?$__func@V_lambda_c01c37635061c26c4e55a45f7a291922_@@$$A6GJK@Z@__function@wistd@@QAE@$$QAV_lambda_c01c37635061c26c4e55a45f7a291922_@@@Z @ 0x1014797B
 * Callers:
 *     ??$?4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c01c37635061c26c4e55a45f7a291922_@@@Z @ 0x10147958 (--$-4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ?__move@?$__func@V_lambda_3ef938aedccc122045ba87c32bc476d5_@@$$A6GJK@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJK@Z@23@@Z @ 0x10147CD0 (-__move@-$__func@V_lambda_3ef938aedccc122045ba87c32bc476d5_@@$$A6GJK@Z@__function@wistd@@UAEXPAV.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_c01c37635061c26c4e55a45f7a291922_,long __stdcall (unsigned long)>::__func<_lambda_c01c37635061c26c4e55a45f7a291922_,long __stdcall (unsigned long)>(
        _DWORD *this,
        _DWORD *a2)
{
  *this = &wistd::__function::__func<_lambda_3ef938aedccc122045ba87c32bc476d5_,long __stdcall (unsigned long)>::`vftable';
  this[1] = 0;
  if ( this + 1 != a2 )
  {
    this[1] = *a2;
    *a2 = 0;
  }
  this[2] = a2[1];
  return this;
}
