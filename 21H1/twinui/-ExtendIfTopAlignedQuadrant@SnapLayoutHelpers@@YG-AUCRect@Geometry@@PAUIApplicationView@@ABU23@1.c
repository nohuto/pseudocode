/*
 * XREFs of ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?SnapWindow@CShellSnapComponent@@UAGJPAUHWND__@@PBUtagRECT@@K@Z @ 0x10386C20 (-SnapWindow@CShellSnapComponent@@UAGJPAUHWND__@@PBUtagRECT@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C509 (-IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 *     ?IsTopAlignedRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C658 (-IsTopAlignedRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

unsigned int *__fastcall SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(
        unsigned int *a1,
        int a2,
        unsigned int *a3,
        int a4)
{
  void *v5; // eax
  unsigned int *v6; // esi
  unsigned int *v8; // edi
  int v9; // eax
  int v10; // ecx
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-40h]
  const char *v13; // [esp+4h] [ebp-3Ch]
  int v14; // [esp+8h] [ebp-38h]
  CImmersiveMonitor *v15; // [esp+10h] [ebp-30h] BYREF
  unsigned int *v16; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int *v17; // [esp+18h] [ebp-28h]
  _DWORD v18[3]; // [esp+1Ch] [ebp-24h] BYREF
  int v19; // [esp+28h] [ebp-18h]
  _DWORD v20[3]; // [esp+2Ch] [ebp-14h] BYREF
  int v21; // [esp+38h] [ebp-8h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v15 = 0;
  v16 = a3;
  v17 = a1;
  *a1 = *a3;
  a1[1] = a3[1];
  a1[2] = a3[2];
  a1[3] = a3[3];
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, CImmersiveMonitor **))(*(_DWORD *)a2 + 40))(
                 *(_DWORD *)(*(_DWORD *)a2 + 40),
                 a2,
                 &v15);
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v5,
      v12,
      v13,
      v14);
LABEL_3:
    v6 = v17;
    goto LABEL_4;
  }
  v8 = v16;
  v9 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v16, v15);
  if ( !(unsigned __int8)SnapLayoutHelpers::IsTopAlignedRegion(v9)
    || !(unsigned __int8)SnapLayoutHelpers::IsQuadrantRegion(v10) )
  {
    goto LABEL_3;
  }
  memset(v20, 0, sizeof(v20));
  v21 = 0;
  memset(v18, 0, sizeof(v18));
  v19 = 0;
  v16 = 0;
  v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 64))(
                  *(_DWORD *)(*(_DWORD *)a2 + 64),
                  a2,
                  v20);
  if ( (int)v11 < 0
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16),
        v11 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, unsigned int **))(*(_DWORD *)a2 + 52))(
                        *(_DWORD *)(*(_DWORD *)a2 + 52),
                        a2,
                        &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                        &v16),
        (int)v11 < 0)
    || (v11 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int *, _DWORD *))(*v16 + 12))(
                        *(_DWORD *)(*v16 + 12),
                        v16,
                        v18),
        (int)v11 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v11,
      v12,
      v13,
      v14);
    v6 = v17;
  }
  else
  {
    v6 = v17;
    v17[3] = v19 + v8[3] - v21;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
LABEL_4:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  return v6;
}
