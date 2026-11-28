/*
 * XREFs of ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007997C
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007BC30 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073BB0 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180081988 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180087920 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802042CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v5; // edi
  __int64 v6; // rbx
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax
  LPVOID lpMem; // [rsp+28h] [rbp-39h] BYREF
  int v12; // [rsp+30h] [rbp-31h]
  int v13; // [rsp+34h] [rbp-2Dh]
  _DWORD v14[2]; // [rsp+38h] [rbp-29h] BYREF
  HWND v15; // [rsp+40h] [rbp-21h]
  const wchar_t *v16; // [rsp+48h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-11h]
  LPVOID v18; // [rsp+58h] [rbp-9h]
  int v19; // [rsp+68h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v21; // [rsp+D8h] [rbp+77h] BYREF

  *((_BYTE *)this + 1936) = 0;
  v21 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath(this, &v21);
  v6 = v21;
  if ( v5 < 0 )
    goto LABEL_8;
  lpMem = 0LL;
  v13 = 0;
  v12 = 0;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    &lpMem,
    L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    &pszDefault);
  memset_0(v14, 0, 0x70uLL);
  v14[0] = 112;
  v16 = L"Open";
  v17 = v6;
  v7 = lpMem;
  v18 = lpMem;
  v14[1] = 64;
  v19 = 1;
  v15 = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait((__int64)v14) >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingAdminFlowUtilitiesThreshold.h",
      (const char *)0x80004005LL);
  }
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  if ( v5 < 0 )
LABEL_8:
    CProviderUtils::LogError(v5, 0x1C33u);
  if ( v6 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, (LPVOID)(v6 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return (unsigned int)v5;
}
