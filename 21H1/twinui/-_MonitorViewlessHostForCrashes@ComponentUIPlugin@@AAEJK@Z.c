/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z.c)
 *     ??$emplace@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEADF (--$emplace@AAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCra.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YG?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x101EEB74 (--$make_shared@VCCrashDetector@@@std@@YG-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@ABK@Z @ 0x101F1F66 (-lower_bound@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@.c)
 */

int __thiscall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, DWORD dwProcessId)
{
  int LastError; // edi
  int *v4; // ebx
  HANDLE v5; // edi
  void *v6; // ecx
  _RTL_CRITICAL_SECTION *v7; // esi
  int *v8; // eax
  volatile signed __int32 *v9; // ebx
  std::_Ref_count_base *v10; // eax
  DWORD v11; // ecx
  void *started; // eax
  void *v13; // ecx
  void *v15; // [esp+0h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-44h]
  const char *v17; // [esp+8h] [ebp-40h]
  int v18; // [esp+18h] [ebp-30h] BYREF
  int v19; // [esp+20h] [ebp-28h] BYREF
  std::_Ref_count_base *v20; // [esp+24h] [ebp-24h]
  ComponentUIPlugin *v21; // [esp+28h] [ebp-20h]
  CCrashDetector *v22; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v23; // [esp+30h] [ebp-18h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+34h] [ebp-14h]
  bool IsEmpty; // [esp+3Bh] [ebp-Dh]
  int v26; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v21 = this;
  LastError = 0;
  v4 = (int *)((char *)this + 148);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::lower_bound(
    &v22,
    &dwProcessId);
  if ( (CCrashDetector *)*v4 != v22 )
    return LastError;
  v26 = 0;
  v5 = OpenProcess(0x100000u, 0, dwProcessId);
  IsEmpty = CAutoHandle_Policy<void *>::IsEmpty(0);
  if ( !IsEmpty )
    CloseHandle(v6);
  v23 = v5;
  if ( CAutoHandle_Policy<void *>::IsEmpty(v5) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v15,
                  (unsigned int)v16,
                  v17);
LABEL_20:
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v23) )
      CloseHandle(v13);
    return LastError;
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 92);
  EnterCriticalSection(v7);
  lpCriticalSection = v7;
  LOBYTE(v26) = 1;
  v8 = std::make_shared<CCrashDetector>(&v19);
  LOBYTE(v26) = 2;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    v4,
    (int)&v18,
    &dwProcessId,
    v8);
  LOBYTE(v26) = 1;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v7 )
  {
    LeaveCriticalSection(v7);
    lpCriticalSection = 0;
  }
  v9 = *(volatile signed __int32 **)(v18 + 16);
  v22 = *(CCrashDetector **)(v18 + 12);
  if ( v9 )
    _InterlockedIncrement(v9 + 1);
  LOBYTE(v26) = 3;
  v23 = 0;
  v10 = (std::_Ref_count_base *)operator new(0xCu);
  v20 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 1) = v21;
    v11 = dwProcessId;
    *(_DWORD *)v10 = &off_1000BEB4;
    *((_DWORD *)v10 + 2) = v11;
  }
  else
  {
    v10 = 0;
  }
  started = (void *)CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(v22, v5, v10);
  LastError = (int)started;
  if ( (int)started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      912,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      started,
      (unsigned int)v15,
      v16,
      (int)v17);
    LOBYTE(v26) = 1;
    if ( v9 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
    LOBYTE(v26) = 0;
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    goto LABEL_20;
  }
  LOBYTE(v26) = 1;
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  LOBYTE(v26) = 0;
  if ( !IsEmpty )
    CloseHandle(0);
  return LastError;
}
