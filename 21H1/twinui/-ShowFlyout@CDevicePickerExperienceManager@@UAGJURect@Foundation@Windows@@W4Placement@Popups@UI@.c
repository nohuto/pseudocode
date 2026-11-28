/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x10247580
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CG?AUtagRECT@@ABU2@W4Placement@Popups@UI@Windows@@PAUHWND__@@@Z @ 0x10247654 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CG-AUtagRECT@@ABU2@W4Placement@Popups@UI@Wi.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ @ 0x102476E5 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QAEJXZ @ 0x1025F1F5 (-Uncloak@CSingleViewShellExperience@@QAEJXZ.c)
 */

int __stdcall CDevicePickerExperienceManager::ShowFlyout(
        CDevicePickerExperienceManager *a1,
        float a2,
        float a3,
        float a4,
        float a5,
        int a6)
{
  _DWORD *v6; // eax
  int *v7; // eax
  int v9; // [esp-4h] [ebp-4Ch]
  int v10; // [esp+10h] [ebp-38h] BYREF
  int v11; // [esp+14h] [ebp-34h]
  int v12; // [esp+18h] [ebp-30h]
  int v13; // [esp+1Ch] [ebp-2Ch]
  _BYTE v14[16]; // [esp+20h] [ebp-28h] BYREF
  _BYTE v15[20]; // [esp+30h] [ebp-18h] BYREF

  v6 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v6 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v6,
      (unsigned __int8 *)&byte_10054563,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v10 = (int)a2;
  v11 = (int)a3;
  v12 = (int)(a2 + a4);
  v9 = *((_DWORD *)a1 + 16);
  v13 = (int)(a3 + a5);
  v7 = (int *)CDevicePickerExperienceManager::_CalculatePopupRect(&v10, a6, v15, v9);
  v10 = *v7;
  v11 = v7[1];
  v12 = v7[2];
  v13 = v7[3];
  *((_BYTE *)a1 + 60) = 1;
  *((_DWORD *)a1 + 11) = v10;
  *((_DWORD *)a1 + 12) = v11;
  *((_DWORD *)a1 + 13) = v12;
  *((_DWORD *)a1 + 14) = v13;
  CDevicePickerExperienceManager::_UpdateViewPosition(a1);
  if ( *((_DWORD *)a1 + 29) == 1 )
  {
    CSingleViewShellExperience::Show((char *)a1 + 96, 1);
  }
  else if ( *((_DWORD *)a1 + 29) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CDevicePickerExperienceManager *)((char *)a1 + 96));
  }
  return 0;
}
