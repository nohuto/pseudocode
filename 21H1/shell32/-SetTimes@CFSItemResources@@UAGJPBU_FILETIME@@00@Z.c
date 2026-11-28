/*
 * XREFs of ?SetTimes@CFSItemResources@@UAGJPBU_FILETIME@@00@Z @ 0x69C15C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSItemResources::SetTimes(
        struct _FILETIME *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  if ( a2 )
  {
    this[7] = *a2;
    this[10].dwLowDateTime = 1;
  }
  if ( a3 )
  {
    this[8] = *a3;
    this[10].dwHighDateTime = 1;
  }
  if ( a4 )
  {
    this[9] = *a4;
    this[11].dwLowDateTime = 1;
  }
  return 0;
}
