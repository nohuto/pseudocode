/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C9DD0
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C9240 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CC024 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800C9FA4 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800CA0C8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

__int64 __fastcall std::vector<bool>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  _BYTE v9[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-10h] BYREF

  v2 = a1[3];
  v9[0] = 0;
  if ( v2 >= a2 )
  {
    if ( v2 > a2 )
    {
      v7 = *a1;
      if ( v2 >= 0 )
        v8 = v7 + 4 * ((unsigned __int64)v2 >> 5);
      else
        v8 = v7 - (4 * ((unsigned __int64)~v2 >> 5) + 4);
      *(_QWORD *)&v11 = v8;
      *((_QWORD *)&v11 + 1) = v2 & 0x1F;
      if ( (a2 & 0x8000000000000000uLL) == 0LL )
        *(_QWORD *)&v10 = v7 + 4 * (a2 >> 5);
      else
        *(_QWORD *)&v10 = v7 - (4 * (~a2 >> 5) + 4);
      *((_QWORD *)&v10 + 1) = a2 & 0x1F;
      return std::vector<bool>::erase(a1, v12, &v10, &v11);
    }
  }
  else
  {
    v4 = *a1;
    if ( v2 >= 0 )
      v5 = v4 + 4 * ((unsigned __int64)v2 >> 5);
    else
      v5 = v4 - (4 * ((unsigned __int64)~v2 >> 5) + 4);
    *(_QWORD *)&v10 = v5;
    *((_QWORD *)&v10 + 1) = v2 & 0x1F;
    v11 = v10;
    return std::vector<bool>::_Insert_n(
             (_DWORD)a1,
             (unsigned int)&v10,
             (unsigned int)&v11,
             (int)a2 - (int)v2,
             (__int64)v9);
  }
  return result;
}
