/*
 * XREFs of ?GetTimes@CFSItemResources@@UAGJPAU_FILETIME@@00@Z @ 0x699734C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSItemResources::GetTimes(
        CFSItemResources *this,
        struct _FILETIME *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *a2 = (struct _FILETIME)*((_QWORD *)this + 7);
  *a3 = (struct _FILETIME)*((_QWORD *)this + 8);
  *a4 = (struct _FILETIME)*((_QWORD *)this + 9);
  return 0;
}
