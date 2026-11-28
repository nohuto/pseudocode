/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180165068
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801668AC (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D74F0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFA38 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800D1DB0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@V-$basic_stri.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800D3BB0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180164624 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 result; // rax
  const char *v4; // r9
  int v5; // esi
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11[2]; // [rsp+30h] [rbp-A8h] BYREF
  __m128i v12; // [rsp+40h] [rbp-98h]
  __m128i v13; // [rsp+50h] [rbp-88h] BYREF
  __m128i v14; // [rsp+60h] [rbp-78h] BYREF
  __m128i v15; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v16[11]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+10h] BYREF

  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    try
    {
      std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>(v11);
      v16[0] = &std::_Func_impl_no_alloc<_lambda_7c58dd3ce9765692f03f24af3b4e0e84_,bool,std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>>::`vftable';
      v16[1] = v11;
      v16[7] = v16;
      v12.m128i_i64[0] = (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels";
      v12.m128i_i64[1] = 64LL;
      v13 = v12;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v13, (__int64)v16, 0x20019u) >= 0 )
      {
        v5 = 0;
        v6 = v11[0];
        v7 = *(_QWORD *)v11[0];
        v19 = *(_QWORD *)v11[0];
        while ( (char *)v7 != v6 )
        {
          v8 = v7 + 32;
          v12.m128i_i64[0] = (__int64)L"ServerCore";
          v12.m128i_i64[1] = 10LL;
          v14 = v12;
          v9 = *(_QWORD *)(v7 + 48);
          v10 = v8;
          if ( *(_QWORD *)(v8 + 24) >= 8uLL )
            v10 = *(_QWORD *)v8;
          v13.m128i_i64[0] = v10;
          v13.m128i_i64[1] = v9;
          v15 = v13;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v15.m128i_i64, v14.m128i_i64) )
          {
            if ( *(_DWORD *)(v8 + 32) == 1 )
            {
              v5 = 0;
              break;
            }
          }
          else
          {
            if ( *(_DWORD *)(v8 + 32) != 1 )
              goto LABEL_25;
            v5 = 1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v19);
          v7 = v19;
        }
        if ( !v5 )
        {
LABEL_25:
          *a1 = pdwReturnedProductType;
          goto LABEL_26;
        }
        switch ( pdwReturnedProductType )
        {
          case 7u:
            *a1 = 13;
            break;
          case 8u:
            *a1 = 12;
            break;
          case 0x4Fu:
            *a1 = 160;
            break;
          case 0x50u:
            *a1 = 159;
            break;
          default:
            *a1 = pdwReturnedProductType;
            break;
        }
LABEL_26:
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v11,
          (__int64)v11);
        result = 0LL;
      }
      else
      {
        *a1 = pdwReturnedProductType;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v11,
          (__int64)v11);
        result = 0LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x373,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                             v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x311,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
