/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180204FB0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802050B4 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802051B0 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180230A6C (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, float *a2, unsigned int a3)
{
  _DWORD *v6; // rcx
  float v7; // xmm1_4
  __int64 v8; // r9
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm1_4
  __int128 v12; // xmm0
  _DWORD v14[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-48h] BYREF

  v6 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               a1,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v6 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1804E193C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v7 = a2[1];
  v8 = *(_QWORD *)(a1 + 112);
  v9 = *a2 + a2[2];
  v14[0] = (int)*a2;
  v10 = (int)v7;
  v11 = v7 + a2[3];
  v14[1] = v10;
  v14[2] = (int)v9;
  v14[3] = (int)v11;
  v12 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(v15, v14, a3, v8);
  *(_BYTE *)(a1 + 104) = 1;
  *(_OWORD *)(a1 + 88) = v12;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    CSingleViewShellExperience::Show(a1 + 160, 1LL);
  }
  else if ( *(_DWORD *)(a1 + 200) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(a1 + 160));
  }
  return 0LL;
}
