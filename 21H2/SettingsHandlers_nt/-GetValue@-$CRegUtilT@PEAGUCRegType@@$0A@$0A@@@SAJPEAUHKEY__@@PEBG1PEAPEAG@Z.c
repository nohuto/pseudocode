/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180082190
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180078954 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180078D9C (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800794E8 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x18007FB58 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180080574 (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x180085444 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(__int64 a1, __int64 a2, const WCHAR *a3)
{
  BYTE *lpData; // rbx
  int v7; // eax
  HKEY v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // rcx
  LSTATUS v11; // eax
  DWORD v12; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF

  hKey[0] = 0LL;
  lpData = 0LL;
  if ( a1 == -2147483647 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(a1, a2, 1LL, hKey);
  v8 = hKey[0];
  v9 = v7;
  if ( v7 < 0 )
    goto LABEL_4;
  cbData = 0;
  while ( 1 )
  {
    v11 = RegQueryValueExW(v8, a3, 0LL, &Type, lpData, &cbData);
    if ( v11 )
    {
      v9 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v9 = v11;
      goto LABEL_15;
    }
    if ( lpData )
      break;
    if ( !cbData )
    {
      v9 = -2147418113;
      goto LABEL_15;
    }
    v12 = cbData;
    ProcessHeap = GetProcessHeap();
    lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v12);
    if ( !lpData )
    {
      v9 = -2147024882;
LABEL_15:
      v10 = v9;
      goto LABEL_5;
    }
  }
  if ( Type != 1 )
  {
    v9 = -2147024883;
    goto LABEL_15;
  }
  v7 = CRegType<unsigned short *>::Create(lpData);
  v9 = v7;
  if ( v7 < 0 )
  {
LABEL_4:
    v10 = (unsigned int)v7;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  else if ( LODWORD(hKey[0]) )
  {
    lpData = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( lpData )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, lpData);
  }
  if ( v8 )
    RegCloseKey(v8);
  return v9;
}
