/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800CC940
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800CAA44 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800CD88C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800CE6D4 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r9
  __int64 v3; // r14
  unsigned __int16 *v5; // r11
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // ax
  unsigned int *v8; // r8
  __int16 *v9; // rbx
  int v10; // edi
  __int16 *v11; // r10
  unsigned int v12; // r15d
  __int16 *v13; // rcx
  unsigned __int64 v14; // r13
  _WORD *v15; // r12
  __int16 *v16; // rax
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned int v19; // r10d
  unsigned int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r9
  bool v23; // zf
  __int64 v24; // rax
  _WORD *v25; // rcx
  _WORD *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rdx

  v2 = *a1;
  v3 = a2;
  v5 = *a1;
  v6 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v7 = std::ctype<unsigned short>::tolower(*((_QWORD *)a1[26] + 1), v6);
    v2 = *a1;
    v6 = v7;
    v5 = *a1;
  }
  v8 = *(unsigned int **)(v3 + 32);
  v9 = (__int16 *)(v5 + 1);
  v10 = 0;
  if ( !v8 )
    goto LABEL_17;
  v11 = (__int16 *)a1[20];
  while ( 1 )
  {
    v12 = 0;
    if ( v8[3] )
      break;
LABEL_13:
    v8 = (unsigned int *)*((_QWORD *)v8 + 3);
    if ( !v8 )
    {
      v11 = (__int16 *)v5;
      goto LABEL_15;
    }
  }
  while ( 1 )
  {
    v13 = (__int16 *)v5;
    v14 = 0LL;
    if ( *v8 )
    {
      v15 = (_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v12);
      do
      {
        v16 = v13++;
        if ( *v16 != *v15 )
          break;
        ++v14;
        ++v15;
      }
      while ( v14 < *v8 );
      v3 = a2;
    }
    if ( v13 == v11 )
      break;
    v12 += *v8;
    if ( v12 >= v8[3] )
      goto LABEL_13;
  }
LABEL_15:
  if ( v11 == (__int16 *)v2 )
  {
LABEL_17:
    v17 = *(_QWORD *)(v3 + 56);
    if ( v17 )
    {
      if ( ((_DWORD)a1[23] & 0x800) != 0 )
      {
        v18 = std::_Regex_traits<unsigned short>::translate(a1[26], v6);
        v17 = *(_QWORD *)(v3 + 56);
      }
      else
      {
        v18 = v6;
      }
      v19 = *(_DWORD *)(v17 + 4);
      v20 = 0;
      if ( v19 )
      {
        v21 = *(_QWORD *)(v17 + 8);
        while ( *(_WORD *)(v21 + 2LL * v20) > v18 || v18 > *(_WORD *)(v21 + 2LL * (v20 + 1)) )
        {
          v20 += 2;
          if ( v20 >= v19 )
            goto LABEL_26;
        }
        goto LABEL_44;
      }
    }
LABEL_26:
    if ( v6 < 0x100u )
    {
      v22 = *(_QWORD *)(v3 + 40);
      if ( !v22 )
        goto LABEL_45;
      v23 = ((unsigned __int8)(1 << (v6 & 7)) & *(_BYTE *)(((unsigned __int64)v6 >> 3) + v22)) == 0;
      goto LABEL_43;
    }
    v24 = *(_QWORD *)(v3 + 48);
    if ( v24 )
    {
      v25 = *(_WORD **)(v24 + 8);
      v26 = &v25[*(unsigned int *)(v24 + 4)];
      while ( v25 != v26 && *v25 != v6 )
        ++v25;
      if ( v25 != v26 )
        goto LABEL_44;
    }
    v27 = *(unsigned __int16 *)(v3 + 64);
    if ( (_WORD)v27 )
    {
      v28 = *((_QWORD *)a1[26] + 1);
      if ( (_WORD)v27 != 0xFFFF )
      {
        v29 = std::ctype<unsigned short>::is(v28, v27, v6);
        goto LABEL_40;
      }
      if ( (unsigned __int8)std::ctype<unsigned short>::is(v28, 263LL, v6) )
      {
        v29 = 1;
LABEL_40:
        if ( v29 )
          goto LABEL_44;
      }
    }
    v30 = *(_QWORD *)(v3 + 72);
    if ( !v30 )
      goto LABEL_45;
    v23 = (unsigned __int8)std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v6, v30, a1[26]) == 0;
LABEL_43:
    if ( v23 )
      goto LABEL_45;
    goto LABEL_44;
  }
  v9 = v11;
LABEL_44:
  v10 = 1;
LABEL_45:
  if ( v10 == (*(_DWORD *)(v3 + 12) & 1) )
    return 0;
  *a1 = (unsigned __int16 *)v9;
  return 1;
}
