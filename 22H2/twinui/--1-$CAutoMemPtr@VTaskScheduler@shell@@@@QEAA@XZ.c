/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18009FBBC
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$35 @ 0x18032BD4A (_CPickerController--CPickerController_--_1_--dtor$35.c)
 * Callees:
 *     <none>
 */

shell::TaskScheduler *__fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        shell::TaskScheduler **a1)
{
  shell::TaskScheduler *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return shell::TaskScheduler::`scalar deleting destructor'(result);
  return result;
}
