/*
 * XREFs of ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IAE_NPBG@Z @ 0x69A711C4
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0 (-_InitSource@CAssocProgidElement@@MAEJXZ.c)
 * Callees:
 *     ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C (--$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@PAGVCSim.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CAssocProgidElement::_IsOnLocalMachineOnlyList(CAssocProgidElement *this, const unsigned __int16 *a2)
{
  int v4; // [esp+4h] [ebp-10h] BYREF
  LPCWCH v5; // [esp+8h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+Ch] [ebp-8h] BYREF

  Context = 0;
  InitOnceExecuteOnce(
    &stru_69D475AC,
    (PINIT_ONCE_FN)lambda_2636435f7d0f0d8b107236addbce3ff2_::_lambda_invoker_stdcall_,
    0,
    &Context);
  if ( !Context )
    return 1;
  v5 = a2;
  return CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           Context,
           (int)Context,
           &v5,
           &v4,
           (int)Context) >= 0;
}
