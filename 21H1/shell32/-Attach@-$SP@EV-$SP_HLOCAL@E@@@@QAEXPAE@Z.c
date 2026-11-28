/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QAEXPAE@Z @ 0x699A4F0A
 * Callers:
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

void *__thiscall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(HLOCAL *this, void *a2)
{
  void *result; // eax

  if ( *this )
    LocalFree(*this);
  result = a2;
  *this = a2;
  return result;
}
