/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180071B14
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180070400 (--4-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Clear_and_reserve_geometric(
        __int64 **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 *v4; // rdx
  __int64 *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 *v8; // rbp
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  v3 = a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_18;
  v4 = a1[2];
  v5 = *a1;
  v6 = v4 - *a1;
  if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v7 = (v6 >> 1) + v6;
    if ( v7 < v3 )
      v7 = v3;
    v3 = v7;
  }
  if ( v5 )
  {
    v8 = a1[1];
    if ( v5 != v8 )
    {
      do
      {
        v9 = *v5;
        if ( *v5 )
        {
          *v5 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++v5;
      }
      while ( v5 != v8 );
      v4 = a1[2];
      v5 = *a1;
    }
    v10 = ((char *)v4 - (char *)v5) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 < 0x1000 )
      goto LABEL_15;
    v11 = *(v5 - 1);
    v12 = v10 + 39;
    if ( (unsigned __int64)v5 - v11 - 8 <= 0x1F )
    {
      v5 = (__int64 *)*(v5 - 1);
LABEL_15:
      operator delete(v5);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
      return std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>::_Buy_raw(
               a1,
               v3);
    }
    _o__invalid_parameter_noinfo_noreturn(v11, v12);
    __debugbreak();
LABEL_18:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  }
  return std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>::_Buy_raw(
           a1,
           v3);
}
