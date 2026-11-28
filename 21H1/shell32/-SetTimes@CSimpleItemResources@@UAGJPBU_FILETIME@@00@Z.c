/*
 * XREFs of ?SetTimes@CSimpleItemResources@@UAGJPBU_FILETIME@@00@Z @ 0x69AD3D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleItemResources::SetTimes(
        struct _FILETIME *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  if ( a2 )
    this[4] = *a2;
  if ( a3 )
    this[5] = *a3;
  if ( a4 )
    this[6] = *a4;
  return 0;
}
