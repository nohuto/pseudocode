/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800794E8 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18008050C (-isClipESUSignInEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetProperty@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180081650 (-GetProperty@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180081874 (-GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRIN.c)
 *     ?get_IsApplicable@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800819E0 (-get_IsApplicable@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180081AF8 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180088944 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800890C4 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180204C94 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  BYTE *lpData; // rbx
  int v9; // eax
  HKEY v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rcx
  LSTATUS v13; // eax
  DWORD v14; // ebx
  HANDLE ProcessHeap; // rax
  int v16; // ebp
  HANDLE v17; // rax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF

  hKey[0] = 0LL;
  lpData = 0LL;
  if ( a1 == -2147483647 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v9 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(a1, a2, 1LL, hKey);
  v10 = hKey[0];
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = (unsigned int)v9;
LABEL_23:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_24;
  }
  cbData = 0;
  while ( 1 )
  {
    v13 = RegQueryValueExW(v10, a3, 0LL, &Type, lpData, &cbData);
    if ( v13 )
    {
      v11 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 <= 0 )
        v11 = v13;
      goto LABEL_14;
    }
    if ( lpData )
      break;
    if ( !cbData )
    {
      v11 = -2147418113;
      goto LABEL_14;
    }
    v14 = cbData;
    ProcessHeap = GetProcessHeap();
    lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v14);
    if ( !lpData )
    {
      v11 = -2147024882;
LABEL_14:
      v12 = v11;
      goto LABEL_23;
    }
  }
  if ( Type != 4 )
  {
    v11 = -2147024883;
    goto LABEL_14;
  }
  v16 = 0;
  if ( cbData == 4 )
  {
    *a4 = *(_DWORD *)lpData;
  }
  else
  {
    v16 = -2147024883;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v16);
  v11 = v16;
  if ( v16 < 0 )
  {
    v12 = (unsigned int)v16;
    goto LABEL_23;
  }
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  if ( lpData )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, lpData);
  }
  if ( v10 )
    RegCloseKey(v10);
  return v11;
}
