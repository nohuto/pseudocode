/*
 * XREFs of ?ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METRICS@1@PAU23@@Z @ 0x1038BCEB
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 * Callees:
 *     ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C233 (-HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ.c)
 *     ?HasHorizontalTargetMargins@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C263 (-HasHorizontalTargetMargins@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ.c)
 *     ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C27D (-HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ.c)
 *     ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C374 (-HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ.c)
 */

void __fastcall SnapLayoutHelpers::ExtendToMonitorEdges(
        _DWORD *a1,
        int a2,
        SnapLayoutHelpers::SNAP_TARGET_METRICS *a3,
        _DWORD *a4)
{
  int v4; // ebx
  bool HasCornerTargets; // al
  int v7; // ecx
  bool HasHorizontalTargets; // al
  bool v9; // al
  bool HasVerticalTargets; // al
  SnapLayoutHelpers::SNAP_TARGET_METRICS *v11; // ecx

  v4 = a2 - 1;
  switch ( a2 )
  {
    case 1:
    case 3:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(a3);
      goto LABEL_3;
    case 2:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(a3);
LABEL_3:
      if ( HasCornerTargets )
        a4[1] = a1[1];
      goto LABEL_15;
    case 4:
    case 8:
      if ( !SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(a3)
        || *(_DWORD *)(v7 + 16) && 0.0 != *(float *)(v7 + 24) )
      {
        goto LABEL_15;
      }
      a4[1] = a1[1];
      goto LABEL_14;
    case 5:
    case 7:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(a3);
      goto LABEL_7;
    case 6:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(a3);
LABEL_7:
      if ( HasHorizontalTargets )
LABEL_14:
        a4[3] = a1[3];
LABEL_15:
      switch ( v4 )
      {
        case 0:
        case 6:
          v9 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)v7);
          goto LABEL_18;
        case 1:
        case 5:
          if ( !SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)v7)
            || SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargetMargins(v11) )
          {
            return;
          }
          *a4 = *a1;
          goto LABEL_27;
        case 2:
        case 4:
          HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)v7);
          goto LABEL_21;
        case 3:
          HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)v7);
LABEL_21:
          if ( HasVerticalTargets )
LABEL_27:
            a4[2] = a1[2];
          break;
        case 7:
          v9 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)v7);
LABEL_18:
          if ( v9 )
            *a4 = *a1;
          break;
        default:
          return;
      }
      break;
    default:
      return;
  }
}
