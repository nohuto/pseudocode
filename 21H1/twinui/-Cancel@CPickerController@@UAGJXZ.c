/*
 * XREFs of ?Cancel@CPickerController@@UAGJXZ @ 0x10323260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@CPickerController@@AAEJXZ @ 0x103271A4 (-_Close@CPickerController@@AAEJXZ.c)
 */

int __stdcall CPickerController::Cancel(CPickerController *this)
{
  *((_BYTE *)this + 128) = 1;
  return CPickerController::_Close((CPickerController *)((char *)this - 8));
}
