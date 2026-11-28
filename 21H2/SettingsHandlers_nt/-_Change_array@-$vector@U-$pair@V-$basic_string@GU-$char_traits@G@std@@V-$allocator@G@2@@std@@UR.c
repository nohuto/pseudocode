/*
 * XREFs of ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@_K1@Z @ 0x18019FA70
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z @ 0x18019F150 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char **v4; // rbx
  char **v9; // r14
  char **v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 result; // rax

  v4 = *(char ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char ***)(a1 + 8);
    if ( v4 != v9 )
    {
      v10 = v4 + 8;
      do
      {
        std::wstring::~wstring(v10 + 4);
        std::wstring::~wstring(v10);
        std::wstring::~wstring(v10 - 4);
        std::wstring::~wstring(v4);
        v4 += 17;
        v10 += 17;
      }
      while ( v4 != v9 );
      v4 = *(char ***)a1;
    }
    v11 = 136 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 136LL);
    if ( v11 >= 0x1000 )
    {
      v12 = (__int64)*(v4 - 1);
      v13 = v11 + 39;
      if ( (unsigned __int64)v4 - v12 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v13);
        __debugbreak();
        JUMPOUT(0x18019FB88LL);
      }
      v4 = (char **)*(v4 - 1);
    }
    operator delete(v4);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 136 * a3;
  result = a2 + 136 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
