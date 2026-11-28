/*
 * XREFs of ?GetEnumerationTimeout@CPickerController@@UEAAJPEAK@Z @ 0x18031D680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetEnumerationTimeout(CPickerController *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *((_BYTE *)this + 224) != 0 ? -1 : 1000;
  return result;
}
