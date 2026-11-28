/*
 * XREFs of ??$HNew@V?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@@DirectUI@@YGPAV?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@0@XZ @ 0x10321D4F
 * Callers:
 *     ?Create@?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x103220AE (-Create@-$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VAppCrashUI@@@3@@Dire.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

DirectUI::ClassInfoBase *DirectUI::HNew<DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::ClassInfoBase *v1; // eax
  DirectUI::ClassInfoBase *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-24h]

  LODWORD(v4) = 8;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::ClassInfoBase *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v1);
    *(_DWORD *)v2 = &DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>::`vftable';
  }
  return v2;
}
