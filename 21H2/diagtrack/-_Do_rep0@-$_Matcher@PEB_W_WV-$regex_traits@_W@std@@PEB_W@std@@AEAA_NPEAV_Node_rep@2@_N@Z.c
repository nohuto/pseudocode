/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18004508C
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180044820 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x180020A04 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x180044254 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180045390 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x180045F18 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180045F6C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180046048 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004609C (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$assign@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@X@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0@Z @ 0x180046134 (--$assign@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@X@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$a.c)
 *     ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x18004622C (--1-$_Tgt_state_t@PEB_W@std@@QEAA@XZ.c)
 *     ??1?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAA@XZ @ 0x180046254 (--1-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        _QWORD *a1,
        __int64 a2,
        char a3)
{
  char v5; // r14
  int v6; // r15d
  __int64 v7; // rdi
  const void **v8; // r12
  __int64 v9; // rdx
  size_t v10; // rdi
  char *v11; // rbx
  __int64 v12; // rax
  _BYTE *v13; // rdx
  size_t v14; // rdi
  char *v15; // rbx
  char v16; // bl
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  char *v19; // rcx
  __int64 *v20; // rdx
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-69h] BYREF
  void *Src; // [rsp+28h] [rbp-61h] BYREF
  __int64 v26; // [rsp+30h] [rbp-59h]
  __int64 v27; // [rsp+40h] [rbp-49h]
  void *v28; // [rsp+48h] [rbp-41h] BYREF
  __int128 v29; // [rsp+50h] [rbp-39h]
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v31[32]; // [rsp+68h] [rbp-21h] BYREF
  void *v32; // [rsp+88h] [rbp-1h] BYREF
  __int128 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+F0h] [rbp+67h]
  char *v35; // [rsp+F8h] [rbp+6Fh]
  __int64 v36; // [rsp+F8h] [rbp+6Fh]
  size_t Size; // [rsp+108h] [rbp+7Fh]

  v5 = 0;
  v6 = 0;
  v24 = *a1;
  v7 = (__int64)(a1 + 1);
  std::vector<bool>::vector<bool>(&Src, a1 + 1);
  v8 = (const void **)(a1 + 5);
  v28 = 0LL;
  v29 = 0LL;
  v9 = a1[6];
  if ( a1[5] != v9 )
  {
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v28,
      (v9 - (__int64)*v8) >> 4);
    v10 = a1[6] - (_QWORD)*v8;
    v11 = (char *)v28;
    memmove_0(v28, *v8, v10);
    *(_QWORD *)&v29 = &v11[v10];
    v7 = (__int64)(a1 + 1);
  }
  v12 = *a1;
  while ( v6 < *(_DWORD *)(a2 + 32) )
  {
    v23 = v12;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, &v24);
LABEL_35:
      std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(&v24);
      return v5;
    }
    v12 = *a1;
    if ( v23 == *a1 )
      v6 = *(_DWORD *)(a2 + 32) - 1;
    ++v6;
  }
  v30 = v12;
  std::vector<bool>::vector<bool>(v31, v7);
  v32 = 0LL;
  v33 = 0LL;
  v13 = (_BYTE *)a1[6];
  if ( *v8 != v13 )
  {
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v32,
      (v13 - (_BYTE *)*v8) >> 4);
    v14 = a1[6] - (_QWORD)*v8;
    v15 = (char *)v32;
    memmove_0(v32, *v8, v14);
    *(_QWORD *)&v33 = &v15[v14];
    v7 = (__int64)(a1 + 1);
  }
  v16 = 0;
  v34 = *a1;
  if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
  {
    if ( !a3 )
    {
LABEL_34:
      std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(&v30);
      v5 = 1;
      goto LABEL_35;
    }
    std::_Tgt_state_t<wchar_t const *>::operator=(&v30, a1);
    v16 = 1;
  }
  v17 = v34;
  while ( 1 )
  {
    if ( *(_DWORD *)(a2 + 36) != -1 )
    {
      v22 = v6++;
      if ( v22 >= *(_DWORD *)(a2 + 36) )
        break;
      v17 = v34;
    }
    *a1 = v17;
    if ( (void **)v7 != &Src )
    {
      Size = v26 - (_QWORD)Src;
      v18 = (v26 - (__int64)Src) >> 2;
      v19 = *(char **)v7;
      v35 = *(char **)v7;
      if ( v18 > (__int64)(*(_QWORD *)(v7 + 16) - *(_QWORD *)v7) >> 2 )
      {
        std::vector<unsigned int>::_Clear_and_reserve_geometric(v7, v18);
        v19 = *(char **)v7;
        v35 = *(char **)v7;
      }
      memmove_0(v19, Src, Size);
      *(_QWORD *)(v7 + 8) = &v35[Size];
      *(_QWORD *)(v7 + 24) = v27;
    }
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
      break;
    v36 = *a1;
    if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    {
      if ( !a3 )
        goto LABEL_34;
      v30 = *a1;
      std::vector<bool>::operator=(v31, v7);
      if ( &v32 != (void **)v8 )
        std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::assign<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,void>(
          &v32,
          *v8,
          a1[6]);
      v16 = 1;
    }
    v17 = v36;
    if ( v34 == v36 )
      break;
    v34 = v36;
  }
  v20 = &v24;
  if ( v16 )
    v20 = &v30;
  std::_Tgt_state_t<wchar_t const *>::operator=(a1, v20);
  std::vector<std::tuple<long,__int64>>::~vector<std::tuple<long,__int64>>(&v32);
  std::vector<unsigned int>::_Tidy((__int64)v31);
  std::vector<std::tuple<long,__int64>>::~vector<std::tuple<long,__int64>>(&v28);
  std::vector<unsigned int>::_Tidy((__int64)&Src);
  return v16;
}
