/*
 * XREFs of ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmersiveMonitor@@_N@Z @ 0x1038BAD4
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z @ 0x101EABCF (-Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ @ 0x103856B0 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 */

int __fastcall SnapLayoutHelpers::DetermineSnapRegionFromPoint(struct tagPOINT *a1, int a2, char a3)
{
  int v3; // esi
  int v4; // ebx
  char *v5; // esi
  _DWORD *v6; // esi
  _DWORD v8[4]; // [esp+10h] [ebp-44h] BYREF
  int v9; // [esp+20h] [ebp-34h]
  struct tagPOINT *v10; // [esp+24h] [ebp-30h]
  int v11; // [esp+28h] [ebp-2Ch] BYREF
  char v12; // [esp+2Ch] [ebp-28h] BYREF
  char v13; // [esp+3Ch] [ebp-18h] BYREF

  v3 = a2;
  v10 = a1;
  v9 = a2;
  v4 = 1;
  while ( 1 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)&v11);
    if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
                (void *)v4,
                v3,
                (SnapLayoutHelpers::SNAP_TARGET_DATA *)&v11) >= 0 )
      break;
LABEL_7:
    if ( (unsigned int)++v4 >= 9 )
      return 0;
  }
  v5 = &v12;
  if ( !a3 )
    v5 = &v13;
  v8[0] = *(_DWORD *)v5;
  v6 = v5 + 4;
  v8[1] = *v6++;
  v8[2] = *v6;
  v8[3] = v6[1];
  if ( !Geometry::CRect::Contains((Geometry::CRect *)v8, v10) )
  {
    v3 = v9;
    goto LABEL_7;
  }
  return v11;
}
