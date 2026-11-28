/*
 * XREFs of TabletModeHelpers::QueryTabletModeCallback @ 0x100A7970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall TabletModeHelpers::QueryTabletModeCallback(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 )
    *a4 = *a5 != 0;
  return 0;
}
