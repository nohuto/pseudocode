/*
 * XREFs of ?GetPrimarySettings@CTopViewDescription@@UAGJPAW4TV_PRIMARYSETTINGS@@@Z @ 0x69A5A3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetPrimarySettings(RTL_SRWLOCK *this, enum TV_PRIMARYSETTINGS *a2)
{
  AcquireSRWLockShared(this + 4);
  *(RTL_SRWLOCK *)a2 = this[308];
  ReleaseSRWLockShared(this + 4);
  return 0;
}
