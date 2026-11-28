/*
 * XREFs of _lambda_371292e29f9e32ab0038c6d6b5bacb2b_::_lambda_371292e29f9e32ab0038c6d6b5bacb2b_ @ 0x10133F8B
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int *__thiscall lambda_371292e29f9e32ab0038c6d6b5bacb2b_::_lambda_371292e29f9e32ab0038c6d6b5bacb2b_(
        int *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v5; // ecx

  v5 = *a2;
  *this = *a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v5 + 28));
  this[1] = *a3;
  this[2] = a3[1];
  this[3] = a3[2];
  this[4] = a3[3];
  this[5] = *a4;
  return this;
}
