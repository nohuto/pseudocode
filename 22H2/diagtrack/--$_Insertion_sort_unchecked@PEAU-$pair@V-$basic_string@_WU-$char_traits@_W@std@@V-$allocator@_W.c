/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180254DF4
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18013FE98 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18005D578 (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int128 v8; // xmm1
  unsigned int v9; // r14d
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-28h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      v7 = i;
      v8 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v9 = *(_DWORD *)(i + 32);
      v11[0] = v5;
      v12 = v9;
      v11[1] = v8;
      if ( v9 <= *(_DWORD *)(a1 + 32) )
      {
        while ( 1 )
        {
          v7 -= 40LL;
          if ( v9 <= *(_DWORD *)(v7 + 32) )
            break;
          std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v6, v7);
          v6 = v7;
        }
      }
      else
      {
        if ( i != a1 )
        {
          do
          {
            v7 -= 40LL;
            std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v7 + 40, v7);
          }
          while ( v7 != a1 );
        }
        v6 = a1;
      }
      std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v6, (__int64)v11);
      std::wstring::_Tidy_deallocate((char **)v11);
    }
  }
  return a2;
}
