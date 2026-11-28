/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F1C80
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801F026C (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065328 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18009FF40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18009FF40.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4440 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x1801EFCB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801EFCB8.c)
 */

// Hidden C++ exception states: #wind=5
char **__fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, char **a2)
{
  int v3; // edi
  char v4; // al
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // rdx
  char **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  char *v13[4]; // [rsp+38h] [rbp-49h] BYREF
  char *v14[4]; // [rsp+58h] [rbp-29h] BYREF
  char *v15[4]; // [rsp+78h] [rbp-9h] BYREF
  char *v16[4]; // [rsp+98h] [rbp+17h] BYREF

  a2[2] = 0LL;
  a2[3] = (char *)7;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  while ( v5 != v6 )
  {
    if ( v5[2] )
    {
      if ( !v4 )
        std::wstring::push_back(a2, 46);
      std::wstring::append(a2, v5);
    }
    else
    {
      v7 = v5[4];
      if ( v7 == -2LL )
      {
        v8 = std::wstring::wstring(v16, L"*");
        v3 |= 2u;
      }
      else
      {
        std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v13, v7);
        v8 = v13;
        v3 |= 0xCu;
      }
      v10 = std::operator+<wchar_t>((__int64)v15, v9, (__int64)v8);
      v11 = (_QWORD *)std::operator+<wchar_t>((__int64)v14, v10, 93);
      std::wstring::append(a2, v11);
      std::wstring::_Tidy_deallocate(v14);
      std::wstring::_Tidy_deallocate(v15);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate(v13);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate(v16);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
