/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_e5408b1fb1e6e633a0f21e6c27082390___::operator() @ 0x101EEFC0 (CCrashDetector--CLambdaHandler__lambda_e5408b1fb1e6e633a0f21e6c27082390___--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Insert@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@U_Iterator_base0@2@@1@ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEA61 (--$_Insert@ABV-$shared_ptr@VCCrashDetector@@@std@@@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V.c)
 *     ??A?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEAAV?$shared_ptr@VCCrashDetector@@@1@ABK@Z @ 0x101EEF58 (--A-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@V12@@2@ABK@Z @ 0x101F1D33 (-equal_range@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x101F1DB8 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 */

void *__thiscall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int a2)
{
  char *v3; // esi
  int v4; // ebx
  void *v5; // esi
  int v6; // edx
  LPTHREAD_START_ROUTINE v7; // ebx
  int v8; // edi
  int *v9; // eax
  _DWORD *i; // eax
  SIZE_T v12; // [esp-14h] [ebp-54h]
  DWORD *v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  _DWORD *v16; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v17; // [esp+18h] [ebp-28h]
  char *v18; // [esp+1Ch] [ebp-24h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+20h] [ebp-20h]
  int v20; // [esp+24h] [ebp-1Ch] BYREF
  LPTHREAD_START_ROUTINE lpStartAddress; // [esp+28h] [ebp-18h] BYREF
  unsigned int v22; // [esp+2Ch] [ebp-14h] BYREF
  int v23[3]; // [esp+30h] [ebp-10h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  lpStartAddress = (LPTHREAD_START_ROUTINE)this;
  v3 = (char *)this + 92;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 92);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  v18 = v3;
  v24 = 1;
  v23[0] = 0;
  v4 = *((_DWORD *)this + 36);
  v17 = a2;
  v20 = v4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD *, unsigned int, int *))(*(_DWORD *)v4 + 32))(
                 *(_DWORD *)(*(_DWORD *)v4 + 32),
                 v4,
                 1,
                 v16,
                 v17,
                 v23);
  if ( (int)v5 < 0 )
  {
    v6 = 926;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5,
      (unsigned int)v13,
      v14,
      v15);
    goto LABEL_16;
  }
  v22 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v23[0] + 28))(
                 *(_DWORD *)(*(_DWORD *)v23[0] + 28),
                 v23[0],
                 &v22);
  if ( (int)v5 < 0 )
  {
    v6 = 928;
    goto LABEL_14;
  }
  v7 = lpStartAddress;
  v8 = 0;
  if ( v22 )
  {
    while ( 1 )
    {
      lpStartAddress = 0;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, LPTHREAD_START_ROUTINE *))(*(_DWORD *)v23[0] + 24))(
                     *(_DWORD *)(*(_DWORD *)v23[0] + 24),
                     v23[0],
                     v8,
                     &lpStartAddress);
      if ( (int)v5 < 0 )
        break;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, LPTHREAD_START_ROUTINE))(*((_DWORD *)v7 + 14) + 20))(
                     *(_DWORD *)(*((_DWORD *)v7 + 14) + 20),
                     (int)v7 + 56,
                     a2,
                     lpStartAddress);
      if ( (int)v5 < 0 )
      {
        v6 = 933;
        goto LABEL_14;
      }
      if ( ++v8 >= v22 )
        goto LABEL_9;
    }
    v6 = 932;
    goto LABEL_14;
  }
LABEL_9:
  v9 = (int *)std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>::operator[]((int *)v7 + 37, &a2);
  std::list<std::shared_ptr<CCrashDetector>>::_Insert<std::shared_ptr<CCrashDetector> const &>(
    (_DWORD *)v7 + 45,
    *((_DWORD *)v7 + 45),
    v9);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::equal_range(
    &v16,
    &a2);
  for ( i = v16; i != (_DWORD *)v17; i = (_DWORD *)*i )
    ;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
    &v20,
    v16,
    v17);
  v5 = 0;
  HIDWORD(v12) = lambda_7a4eb5d3c80b8a75de8ec30b7079a51e_::_lambda_invoker_stdcall_;
  LODWORD(v12) = 0;
  CreateThread(0, v12, v7, 0, 0, v13);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
  v24 = -1;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v5;
}
