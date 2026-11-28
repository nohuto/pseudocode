/*
 * XREFs of _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46__0 @ 0x101376E1
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 */

_DWORD *__thiscall lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46__0(
        _DWORD *this,
        int a2,
        struct CMarshaledInterface *a3,
        int *a4)
{
  int v5; // edx

  *this = a2;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 1), a3);
  v5 = *a4;
  if ( *a4 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 4), 1u);
  this[2] = v5;
  return this;
}
