/*
 * XREFs of ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180070400
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006B360 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180071B14 (-_Clear_and_reserve_geometric@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Window.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
        __int64 a1,
        char **a2)
{
  char *v2; // r12
  char *v4; // rsi
  unsigned __int64 v5; // rcx
  char *v6; // r14
  char *v7; // rdi
  unsigned __int64 v8; // rdx
  char *v9; // r14
  signed __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  char *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  char *i; // rbx
  __int64 v18; // rcx

  v2 = a2[1];
  v4 = *a2;
  v5 = (v2 - *a2) >> 3;
  v6 = *(char **)(a1 + 8);
  v7 = *(char **)a1;
  v8 = (__int64)&v6[-*(_QWORD *)a1] >> 3;
  if ( v5 <= v8 )
  {
    v13 = &v7[8 * v5];
    if ( v4 != v2 )
    {
      do
      {
        v15 = *(_QWORD *)v7;
        v16 = *(_QWORD *)v4;
        if ( *(_QWORD *)v7 != *(_QWORD *)v4 )
        {
          if ( v16 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 8LL))(*(_QWORD *)v4);
            v15 = *(_QWORD *)v7;
          }
          *(_QWORD *)v7 = v16;
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v7 += 8;
        v4 += 8;
      }
      while ( v4 != v2 );
      v6 = *(char **)(a1 + 8);
    }
    for ( i = v13; i != v6; i += 8 )
    {
      v18 = *(_QWORD *)i;
      if ( *(_QWORD *)i )
      {
        *(_QWORD *)i = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  else
  {
    if ( v5 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Clear_and_reserve_geometric(
        a1,
        v5);
      v7 = *(char **)a1;
      v8 = 0LL;
    }
    v9 = &v4[8 * v8];
    if ( v4 != v9 )
    {
      v10 = v4 - v7;
      do
      {
        v11 = *(_QWORD *)v7;
        v12 = *(_QWORD *)&v7[v10];
        if ( *(_QWORD *)v7 != v12 )
        {
          if ( v12 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)&v7[v10]);
            v11 = *(_QWORD *)v7;
          }
          *(_QWORD *)v7 = v12;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v7 += 8;
      }
      while ( &v7[v10] != v9 );
    }
    v13 = *(char **)(a1 + 8);
    while ( v9 != v2 )
    {
      v14 = *(_QWORD *)v9;
      *(_QWORD *)v13 = *(_QWORD *)v9;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v13 += 8;
      v9 += 8;
    }
  }
  *(_QWORD *)(a1 + 8) = v13;
  return a1;
}
