/*
 * XREFs of ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x180214B90
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1802152A0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x180145F3C (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x18020E168 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x180214F00 (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_equiv(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        __int64 a4)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned __int64 v9; // r14
  _QWORD *v10; // rcx
  unsigned __int16 *v11; // r8
  __int64 v12; // rdx
  char v13; // bl
  int v14; // ecx
  _OWORD *v15; // rdx
  _OWORD *v16; // rax
  __int16 v17; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[6]; // [rsp+32h] [rbp-37h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h]
  _OWORD *v20; // [rsp+40h] [rbp-29h]
  char *v21[4]; // [rsp+48h] [rbp-21h] BYREF
  char *v22[4]; // [rsp+68h] [rbp-1h] BYREF

  v19 = a4;
  v4 = (int)a3;
  v5 = (int)a2;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(*(_QWORD **)(a1 + 24), (__int64)v21, a2, a3);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v17 = v8;
    v10 = (_QWORD *)std::_Regex_traits<wchar_t>::transform_primary<wchar_t *>(
                      *(_QWORD **)(a1 + 24),
                      (__int64)v22,
                      &v17,
                      (__int64)v18);
    v11 = (unsigned __int16 *)v21;
    if ( v21[3] >= (char *)8 )
      v11 = (unsigned __int16 *)v21[0];
    v12 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v13 = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v10, v12, v11, (__int64)v21[2]);
    std::wstring::_Tidy_deallocate(v22);
    if ( v13 )
    {
      v15 = *(_OWORD **)(v7 + 40);
      if ( !v15 )
      {
        v16 = operator new(0x20uLL);
        v20 = v16;
        *v16 = 0LL;
        v16[1] = 0LL;
        *(_QWORD *)(v7 + 40) = v16;
        v15 = v16;
      }
      v14 = *((unsigned __int8 *)v15 + (v9 >> 3)) | (1 << (v8 & 7));
      *((_BYTE *)v15 + (v9 >> 3)) = v14;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(v14, v5, v4, v19, v7 + 72);
  std::wstring::_Tidy_deallocate(v21);
}
