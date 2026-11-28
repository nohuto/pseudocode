/*
 * XREFs of ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEXK@Z @ 0x102678E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@ABK@Z @ 0x101F1F66 (-lower_bound@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAEIABK@Z @ 0x10267C43 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@_ea_10267C43.c)
 */

void __thiscall StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler(
        StringFeedbackEngineExternal *this,
        unsigned int a2)
{
  int v3; // edi
  int v4; // esi
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+8h] [ebp-24h]
  LPCRITICAL_SECTION *v9; // [esp+10h] [ebp-1Ch]
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v9 = (LPCRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 2));
  v12 = 0;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::lower_bound(
    (int *)this + 3,
    v11,
    &a2);
  if ( *((_DWORD *)this + 3) == v11[0] )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (void *)0x80070490,
      v6,
      v7,
      v8);
  while ( 1 )
  {
    v3 = *(_DWORD *)(v11[0] + 16);
    v4 = *(_DWORD *)(v11[0] + 20);
    LeaveCriticalSection(*v9);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 1) + 40))(
                   *(_DWORD *)(**((_DWORD **)this + 1) + 40),
                   *((_DWORD *)this + 1),
                   v3,
                   v4);
    if ( (int)v5 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v5,
      v6,
      v7,
      v8);
  }
  EnterCriticalSection(*v9);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(&a2);
  v12 = -1;
  LeaveCriticalSection(*v9);
}
