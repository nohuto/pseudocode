/*
 * XREFs of ?GetTimes@CSimpleItemResources@@UAGJPAU_FILETIME@@00@Z @ 0x699712E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleItemResources::GetTimes(
        CSimpleItemResources *this,
        struct _FILETIME *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *a2 = (struct _FILETIME)*((_QWORD *)this + 4);
  *a3 = (struct _FILETIME)*((_QWORD *)this + 5);
  *a4 = (struct _FILETIME)*((_QWORD *)this + 6);
  return 0;
}
