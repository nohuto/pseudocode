/*
 * XREFs of _lambda_75b198b97c05b8054e304767046a6024_::_lambda_invoker_stdcall_ @ 0x6998F970
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __stdcall lambda_75b198b97c05b8054e304767046a6024_::_lambda_invoker_stdcall_(ElementWrapper **p, void *pData)
{
  SafeRelease<IUnknown>(p + 9);
  return 1;
}
