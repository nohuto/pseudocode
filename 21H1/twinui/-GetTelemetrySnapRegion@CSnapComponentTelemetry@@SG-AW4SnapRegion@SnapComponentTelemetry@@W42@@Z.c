/*
 * XREFs of ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SG?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1038608B
 * Callers:
 *     ?AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z @ 0x10385957 (-AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z.c)
 *     ?SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x10386B88 (-SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapCompo.c)
 * Callees:
 *     <none>
 */

int __thiscall CSnapComponentTelemetry::GetTelemetrySnapRegion(void *this)
{
  int result; // eax

  result = 0;
  switch ( (unsigned int)this )
  {
    case 1u:
      result = 1;
      break;
    case 2u:
      result = 2;
      break;
    case 3u:
      result = 3;
      break;
    case 4u:
      result = 4;
      break;
    case 5u:
      result = 5;
      break;
    case 6u:
      result = 6;
      break;
    case 7u:
      result = 7;
      break;
    case 8u:
      result = 8;
      break;
    default:
      return result;
  }
  return result;
}
