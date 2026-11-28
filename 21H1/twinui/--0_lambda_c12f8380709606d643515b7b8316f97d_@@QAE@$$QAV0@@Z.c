/*
 * XREFs of ??0_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@$$QAV0@@Z @ 0x103023AB
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@V_lambda_c12f8380709606d643515b7b8316f97d_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_c12f8380709606d643515b7b8316f97d_@@@Z @ 0x10302133 (--$Make@V-$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall _lambda_c12f8380709606d643515b7b8316f97d_::_lambda_c12f8380709606d643515b7b8316f97d_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // edx

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v2 = a2 + 1;
  this[1] = 0;
  if ( this + 1 != a2 + 1 )
  {
    this[1] = *v2;
    *v2 = 0;
  }
  v3 = a2 + 2;
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v3;
    *v3 = 0;
  }
  return this;
}
