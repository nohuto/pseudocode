/*
 * XREFs of ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x180199FB4
 * Callers:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801994F8 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A8988 (--$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerTool@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v9; // r14
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 result; // rax

  v4 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    if ( v4 != v9 )
    {
      v10 = (__int64)(v4 + 12);
      do
      {
        std::vector<bool>::~vector<bool>(v10 + 24);
        std::vector<bool>::~vector<bool>(v10);
        std::vector<bool>::~vector<bool>(v10 - 24);
        std::wstring::~wstring((char **)(v10 - 56));
        std::wstring::~wstring((char **)(v10 - 88));
        v4 += 18;
        v10 += 144LL;
      }
      while ( v4 != v9 );
      v4 = *(_QWORD **)a1;
    }
    v11 = 144 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 144LL);
    if ( v11 >= 0x1000 )
    {
      v12 = *(v4 - 1);
      v13 = v11 + 39;
      if ( (unsigned __int64)v4 - v12 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v13);
        __debugbreak();
        JUMPOUT(0x18019A0D9LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator delete(v4);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 144 * a3;
  result = a2 + 144 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
