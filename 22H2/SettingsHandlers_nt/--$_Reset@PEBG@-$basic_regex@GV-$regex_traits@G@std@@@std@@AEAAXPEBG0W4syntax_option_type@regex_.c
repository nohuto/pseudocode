/*
 * XREFs of ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800C6F80
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C32C4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800C3054 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C7F5C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C818C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C83AC (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800C9BE0 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset<unsigned short const *>(
        struct std::_Node_base **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct std::_Node_base *v10; // rdi
  struct std::_Node_base *v11; // rbx
  struct std::_Node_base *v12; // rcx
  _QWORD *v13; // rax
  void *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+28h] [rbp-51h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h]
  __int64 v19; // [rsp+40h] [rbp-39h]
  __int128 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+60h] [rbp-19h]
  struct std::_Node_base *v23; // [rsp+68h] [rbp-11h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp-9h]
  int v25; // [rsp+78h] [rbp-1h]
  __int64 *v26; // [rsp+80h] [rbp+7h]
  int v27; // [rsp+88h] [rbp+Fh]
  int v28; // [rsp+8Ch] [rbp+13h]
  __int64 *v29; // [rsp+90h] [rbp+17h]
  int v30; // [rsp+98h] [rbp+1Fh]
  int v31; // [rsp+A8h] [rbp+2Fh]

  v4 = (__int64 *)(a1 + 1);
  v17[0] = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  v17[1] = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  v18 = a3;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = operator new(0x30uLL);
  v5[1] = 20LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *v5 = &std::_Root_node::`vftable';
  *(_QWORD *)((char *)v5 + 36) = 0LL;
  *((_DWORD *)v5 + 11) = 0;
  v23 = (struct std::_Node_base *)v5;
  v24 = v5;
  v25 = 1;
  v26 = v4;
  v27 = 256;
  v28 = 4;
  v29 = v4;
  v30 = 1;
  v31 = 142040571;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(v17);
  v6 = operator new(0x28uLL);
  v6[1] = 13LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  *v6 = &std::_Node_capture::`vftable';
  *((_DWORD *)v6 + 8) = 0;
  v6[3] = v24;
  v7 = v24;
  v8 = v24[2];
  if ( v8 )
  {
    v6[2] = v8;
    *(_QWORD *)(v24[2] + 24LL) = v6;
    v7 = v24;
  }
  v7[2] = v6;
  v24 = v6;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(v17);
  if ( v17[0] != v18 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v9, 14LL);
    JUMPOUT(0x1800C71A9LL);
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(&v23, v6);
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(&v23, 21LL);
  v10 = v23;
  *((_DWORD *)v23 + 8) = v30;
  *((_DWORD *)v10 + 10) = v19 + 1;
  std::_Calculate_loop_simplicity(v10, 0LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)v10 + 11);
  if ( *a1 && _InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 11, 0xFFFFFFFF) == 1 )
  {
    v11 = *a1;
    while ( v11 )
    {
      v12 = v11;
      v13 = (_QWORD *)((char *)v11 + 16);
      v11 = (struct std::_Node_base *)*((_QWORD *)v11 + 2);
      *v13 = 0LL;
      (**(void (__fastcall ***)(struct std::_Node_base *, __int64))v12)(v12, 1LL);
    }
  }
  *a1 = v10;
  v14 = (void *)v20;
  if ( (_QWORD)v20 )
  {
    v15 = (v21 - v20) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v15 >= 0x1000 )
    {
      v16 = v15 + 39;
      v14 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v16);
        __debugbreak();
      }
    }
    operator delete(v14);
  }
}
