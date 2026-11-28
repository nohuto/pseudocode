/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800CEB10
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800CE7A8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800CF0D8 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4)
{
  _QWORD *v5; // r12
  unsigned int v6; // r13d
  size_t v7; // r14
  unsigned __int64 v8; // rsi
  char *v9; // rdi
  _QWORD *v10; // rbx
  char *v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // rax
  unsigned __int64 v16; // rdx
  unsigned int v17; // r15d
  _QWORD *v18; // rdi
  _QWORD *v19; // r14
  int v20; // r13d
  char **v21; // rax
  char **v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  char v25; // bl
  int v26; // ecx
  _OWORD *v27; // r8
  unsigned __int64 v28; // rdx
  __int64 v29; // [rsp+38h] [rbp-91h]
  __int64 v30; // [rsp+58h] [rbp-71h]
  int v32; // [rsp+68h] [rbp-61h]
  int v33; // [rsp+70h] [rbp-59h]
  _OWORD *v34; // [rsp+78h] [rbp-51h]
  char *v35[2]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v36; // [rsp+90h] [rbp-39h]
  unsigned __int64 v37; // [rsp+98h] [rbp-31h]
  char *v38[2]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-19h]
  unsigned __int64 v40; // [rsp+B8h] [rbp-11h]
  char *v41[4]; // [rsp+C0h] [rbp-9h] BYREF

  v32 = (int)a3;
  v33 = (int)a2;
  v29 = a1;
  v30 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(a1 + 24);
  v39 = 0LL;
  v40 = 7LL;
  LOWORD(v38[0]) = 0;
  v6 = 1;
  if ( a2 != a3 )
  {
    v7 = a3 - a2;
    v8 = (a3 - a2) >> 1;
    v9 = 0LL;
    if ( v8 )
    {
      if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      v10 = std::allocator<unsigned short>::allocate(a1, (a3 - a2) >> 1);
      v9 = (char *)v10 + 2 * v8;
      memmove_0(v10, a2, v7);
      v11 = (char *)v10 + v7;
    }
    else
    {
      v11 = 0LL;
      v10 = 0LL;
    }
    v12 = (v11 - (char *)v10) >> 1;
    std::ctype<unsigned short>::tolower(v5[1], v10, (char *)v10 + 2 * v12);
    (*(void (__fastcall **)(_QWORD, char **, _QWORD *, __int64))(*(_QWORD *)*v5 + 32LL))(
      *v5,
      v35,
      v10,
      (__int64)v10 + 2 * v12);
    v6 = 3;
    std::wstring::operator=((__int64)v38, (__int64)v35);
    std::wstring::~wstring(v35);
    if ( v10 )
    {
      v14 = 2 * ((v9 - (char *)v10) >> 1);
      v15 = (char *)v10;
      if ( v14 >= 0x1000 )
      {
        v16 = v14 + 39;
        v10 = (_QWORD *)*(v10 - 1);
        if ( (unsigned __int64)(v15 - (char *)v10 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v13, v16);
          __debugbreak();
        }
      }
      operator delete(v10);
    }
    a1 = v29;
  }
  v17 = 0;
  while ( 1 )
  {
    v18 = *(_QWORD **)(a1 + 24);
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(v35[0]) = 0;
    v19 = std::allocator<unsigned short>::allocate(a1, 1uLL);
    *(_WORD *)v19 = v17;
    std::ctype<unsigned short>::tolower(v18[1], v19, (char *)v19 + 2);
    (*(void (__fastcall **)(_QWORD, char **, _QWORD *, __int64))(*(_QWORD *)*v18 + 32LL))(
      *v18,
      v41,
      v19,
      (__int64)v19 + 2);
    v20 = v6 | 0xC;
    std::wstring::operator=((__int64)v35, (__int64)v41);
    std::wstring::~wstring(v41);
    if ( v19 )
      operator delete(v19);
    v21 = v38;
    if ( v40 >= 8 )
      v21 = (char **)v38[0];
    v22 = v35;
    if ( v37 >= 8 )
      v22 = (char **)v35[0];
    v23 = v36;
    if ( v36 != v39 )
      goto LABEL_25;
    if ( v36 )
    {
      while ( *(_WORD *)v22 == *(_WORD *)v21 )
      {
        v22 = (char **)((char *)v22 + 2);
        v21 = (char **)((char *)v21 + 2);
        if ( !--v23 )
          goto LABEL_23;
      }
      v24 = *(_WORD *)v22 < *(_WORD *)v21 ? -1 : 1;
    }
    else
    {
LABEL_23:
      v24 = 0;
    }
    v25 = 1;
    if ( v24 )
LABEL_25:
      v25 = 0;
    v6 = v20 & 0xFFFFFFFB;
    std::wstring::~wstring(v35);
    if ( v25 )
    {
      v27 = *(_OWORD **)(v30 + 40);
      if ( !v27 )
      {
        v34 = operator new(0x20uLL);
        *v34 = 0LL;
        v34[1] = 0LL;
        *(_QWORD *)(v30 + 40) = v34;
        v27 = v34;
      }
      v28 = (unsigned __int64)v17 >> 3;
      v26 = *((unsigned __int8 *)v27 + v28) | (1 << (v17 & 7));
      *((_BYTE *)v27 + v28) = v26;
    }
    if ( ++v17 >= 0x100 )
      break;
    a1 = v29;
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v26,
    v33,
    v32,
    a4,
    v30 + 72);
  std::wstring::~wstring(v38);
}
