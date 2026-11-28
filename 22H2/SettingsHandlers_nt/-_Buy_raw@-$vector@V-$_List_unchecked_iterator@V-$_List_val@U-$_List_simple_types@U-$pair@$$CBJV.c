/*
 * XREFs of ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180039064
 * Callers:
 *     ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@Z @ 0x18003CEDC (-assign@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$b.c)
 *     ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@@Z @ 0x18003D0E8 (-assign@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$_ea_18003D0E8.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x18006ABC0 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180071B14 (-_Clear_and_reserve_geometric@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // rdi
  size_t v3; // r8
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax
  char *result; // rax

  v2 = a2;
  v3 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v3 = -1LL;
  if ( v3 >= 0x1000 )
  {
    v5 = v3 + 39;
    if ( v3 + 39 < v3 )
      v5 = -1LL;
    v6 = operator new(v5);
    v8 = v6;
    if ( v6 )
    {
      v9 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v9 - 1) = v8;
      goto LABEL_11;
    }
    _o__invalid_parameter_noinfo_noreturn(0LL, v7);
    __debugbreak();
  }
  v9 = 0LL;
  if ( v3 )
    v9 = operator new(v3);
LABEL_11:
  *a1 = v9;
  a1[1] = v9;
  result = (char *)&v9[v2];
  a1[2] = result;
  return result;
}
