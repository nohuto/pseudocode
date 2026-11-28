/*
 * XREFs of ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076454
 * Callers:
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180076100 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleDisplayDriver(_QWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v2 = StringCchPrintfW(Buffer, 260LL, L"SetBrailleDisplayDriver %s", a1);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x2C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)v2);
    goto LABEL_7;
  }
  v3 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
         0LL,
         (const WCHAR *)Buffer);
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_7:
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    JUMPOUT(0x18007651CLL);
  }
  return 0LL;
}
