/*
 * XREFs of ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@PEAV12@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18020EC28
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@QEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x18020E094 (--$_Emplace_reallocate@AEBV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@YAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@0AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18020E05C (--$_Destroy_range@V-$allocator@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - a3;
    v5 = v3 - a1;
    do
    {
      v6 = v3 + v4;
      *(_BYTE *)(v3 + 32) = -1;
      if ( *(char *)(v3 + v4 + 32) != -1LL )
      {
        if ( *(_BYTE *)(v3 + v4 + 32) )
        {
          v7 = *(char *)(v3 + v4 + 32) - 1LL;
          if ( *(_BYTE *)(v3 + v4 + 32) == 1LL )
          {
            *(_QWORD *)v3 = *(_QWORD *)(v4 + v3);
            *(_BYTE *)(v3 + 32) = 1;
          }
          else
          {
            *(_QWORD *)v3 = *(_QWORD *)(v4 + v3);
            if ( v7 == 1 )
              *(_BYTE *)(v3 + 32) = 2;
            else
              *(_BYTE *)(v3 + 32) = 3;
          }
        }
        else
        {
          *(_QWORD *)(v6 + v5 + 16) = 0LL;
          *(_QWORD *)(v6 + v5 + 24) = 0LL;
          *(_OWORD *)v3 = *(_OWORD *)(v4 + v3);
          *(_OWORD *)(v3 + 16) = *(_OWORD *)(v4 + v3 + 16);
          *(_QWORD *)(v6 + 16) = 0LL;
          *(_QWORD *)(v6 + 24) = 7LL;
          *(_WORD *)(v4 + v3) = 0;
          *(_BYTE *)(v3 + 32) = 0;
        }
      }
      v3 += 40LL;
    }
    while ( v3 + v4 != a2 );
  }
  std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(v3, v3);
  return v3;
}
