/*
 * XREFs of _lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_::_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_ @ 0x10144813
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z @ 0x102F06B0 (-WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int *__thiscall lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_::_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_(
        int *this,
        int *a2,
        int *a3)
{
  int v4; // ecx
  int *result; // eax

  v4 = *a2;
  *this = *a2;
  if ( v4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v4 + 100));
  result = this;
  this[1] = *a3;
  this[2] = a3[1];
  this[3] = a3[2];
  this[4] = a3[3];
  return result;
}
