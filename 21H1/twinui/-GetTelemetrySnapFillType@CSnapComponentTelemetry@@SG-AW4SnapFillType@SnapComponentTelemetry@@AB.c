/*
 * XREFs of ?GetTelemetrySnapFillType@CSnapComponentTelemetry@@SG?AW4SnapFillType@SnapComponentTelemetry@@ABUCRect@Geometry@@0@Z @ 0x10386065
 * Callers:
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PAUISnappedWindow@@@Z @ 0x10386A84 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sna.c)
 * Callees:
 *     <none>
 */

int __fastcall CSnapComponentTelemetry::GetTelemetrySnapFillType(_DWORD *a1, _DWORD *a2)
{
  if ( *a2 == *a1 && a2[1] == a1[1] && a2[2] == a1[2] && a2[3] == a1[3] )
    return 1;
  else
    return 2;
}
