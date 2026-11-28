/*
 * XREFs of _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a__0 @ 0x69C5710B
 * Callers:
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a__0(
        int *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  int *result; // eax

  *this = *a2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this);
  this[1] = *a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 1);
  this[2] = *a4;
  this[3] = *a5;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 3);
  this[4] = *a6;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 4);
  this[5] = *a7;
  result = this;
  this[6] = *a8;
  this[7] = a8[1];
  this[8] = a8[2];
  return result;
}
