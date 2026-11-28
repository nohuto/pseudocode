/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@ABK@Z @ 0x101F1F66
 * Callers:
 *     ??A?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEAAV?$shared_ptr@VCCrashDetector@@@1@ABK@Z @ 0x101EEF58 (--A-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEXK@Z @ 0x10267810 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEXK@Z @ 0x102678E0 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEXK@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IBEIABQAUHWINEVENTHOOK__@@@Z @ 0x101F0A9A (-_Hashval@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uha.c)
 */

int *__thiscall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::lower_bound(
        int *this,
        int *a2,
        _DWORD *a3)
{
  unsigned int v4; // eax
  int v5; // esi
  _DWORD *v6; // esi
  int *result; // eax
  int v8; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v9; // [esp+10h] [ebp-4h]

  v4 = std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hashval(
         this,
         (int)a3);
  v5 = this[2];
  v9 = v4;
  v6 = *(_DWORD **)(v5 + 8 * v4);
  while ( v6 != (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                             this,
                             &v8,
                             v4) )
  {
    if ( v6[2] == *a3 )
    {
      result = a2;
      *a2 = (int)v6;
      return result;
    }
    v6 = (_DWORD *)*v6;
    v4 = v9;
  }
  result = a2;
  *a2 = *this;
  return result;
}
