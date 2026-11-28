/*
 * XREFs of ??0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@$$QAV0@@Z @ 0x101BF464
 * Callers:
 *     ??$?0V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@Z @ 0x101BDAE1 (--$-0V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@-$COperationLambdaVar@$0A@V_lambda_4f9313d2456.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall _lambda_4f9313d2456badc36e15a1b9f02e99cc_::_lambda_4f9313d2456badc36e15a1b9f02e99cc_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi

  v2 = a2 + 2;
  *this = *a2;
  *a2 = 0;
  this[1] = a2[1];
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v2;
    *v2 = 0;
  }
  this[3] = a2[3];
  this[4] = a2[4];
  this[5] = a2[5];
  this[6] = a2[6];
  this[7] = a2[7];
  return this;
}
