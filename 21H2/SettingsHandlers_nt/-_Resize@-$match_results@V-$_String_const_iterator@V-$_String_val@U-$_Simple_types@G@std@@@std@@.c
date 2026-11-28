/*
 * XREFs of ?_Resize@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAXI@Z @ 0x1800C9D1C
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C9240 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CD4B0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$.c)
 */

unsigned __int64 __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Resize(
        __int64 a1,
        unsigned int a2)
{
  __int64 v2; // r11
  __int64 v3; // r10
  __int64 v4; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // r9

  v2 = a1 + 16;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  result = (unsigned __int64)((unsigned __int128)((v3 - v4) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v6 = (v3 - v4) / 24;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v7 = *(_QWORD *)(v2 + 16) - v4;
      result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
      if ( a2 <= (unsigned __int64)(v7 / 24) )
      {
        v8 = a2 - v6;
        if ( v8 )
        {
          result = 0LL;
          do
          {
            *(_QWORD *)v3 = 0LL;
            *(_QWORD *)(v3 + 8) = 0LL;
            *(_BYTE *)(v3 + 16) = 0;
            v3 += 24LL;
            --v8;
          }
          while ( v8 );
        }
        *(_QWORD *)(v2 + 8) = v3;
      }
      else
      {
        return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
                 v2,
                 a2);
      }
    }
  }
  else
  {
    result = 3LL * a2;
    *(_QWORD *)(v2 + 8) = v4 + 24LL * a2;
  }
  return result;
}
