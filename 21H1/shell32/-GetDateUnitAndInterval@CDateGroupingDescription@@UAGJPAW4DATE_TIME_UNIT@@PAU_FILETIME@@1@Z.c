/*
 * XREFs of ?GetDateUnitAndInterval@CDateGroupingDescription@@UAGJPAW4DATE_TIME_UNIT@@PAU_FILETIME@@1@Z @ 0x699700C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDateGroupingDescription::GetDateUnitAndInterval(
        CDateGroupingDescription *this,
        enum DATE_TIME_UNIT *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  *a3 = (struct _FILETIME)*((_QWORD *)this + 2);
  *a4 = (struct _FILETIME)*((_QWORD *)this + 3);
  return 0;
}
