/*
 * XREFs of ?DragEnter@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69970FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoPlayVerb::DragEnter(
        CAutoPlayVerb *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  *a5 = 1;
  return 0;
}
