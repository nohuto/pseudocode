/*
 * XREFs of ??0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@$$QAV0@@Z @ 0x101BF4ED
 * Callers:
 *     ??$?0V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@Z @ 0x101BDB21 (--$-0V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@-$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall _lambda_70fdd6de5e9676ed48497c63ddc595b5_::_lambda_70fdd6de5e9676ed48497c63ddc595b5_(
        _DWORD *this,
        int a2)
{
  _DWORD *v2; // edx

  *this = *(_DWORD *)a2;
  *(_DWORD *)a2 = 0;
  this[1] = *(_DWORD *)(a2 + 4);
  this[2] = *(_DWORD *)(a2 + 8);
  this[3] = *(_DWORD *)(a2 + 12);
  this[4] = *(_DWORD *)(a2 + 16);
  this[5] = *(_DWORD *)(a2 + 20);
  *((_BYTE *)this + 24) = *(_BYTE *)(a2 + 24);
  this[8] = *(_DWORD *)(a2 + 32);
  this[9] = *(_DWORD *)(a2 + 36);
  this[10] = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 40) = 0;
  v2 = (_DWORD *)(a2 + 48);
  this[11] = *(_DWORD *)(a2 + 44);
  this[12] = 0;
  if ( this + 12 != (_DWORD *)(a2 + 48) )
  {
    this[12] = *v2;
    *v2 = 0;
  }
  return this;
}
