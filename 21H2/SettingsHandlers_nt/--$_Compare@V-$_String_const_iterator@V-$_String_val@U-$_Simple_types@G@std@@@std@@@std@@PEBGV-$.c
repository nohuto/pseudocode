/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800CCB88
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800CAA44 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800CD88C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::regex_traits<unsigned short>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  unsigned __int16 *v9; // r14
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // r12
  bool v13; // zf
  __int64 v14; // rdx
  unsigned __int16 v15; // bp
  __int16 v16; // si
  unsigned __int16 *v17; // rdi
  __int64 v18; // rdx
  unsigned __int16 v19; // bp
  __int16 v20; // si
  unsigned __int16 *v21; // rcx
  unsigned __int16 *v22; // r8
  bool v23; // zf
  unsigned __int16 v24; // dx
  unsigned __int16 *v25; // rax

  *a1 = a3;
  v9 = a2;
  if ( (a7 & 0x100) != 0 )
  {
    v11 = a2;
    v12 = a2;
    while ( v11 != a3 )
    {
      v13 = a4 == a5;
      if ( a4 == a5 )
        goto LABEL_13;
      v14 = *v11++;
      v12 = v11;
      v15 = *a4;
      v16 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a6 + 8), v14);
      ++a4;
      if ( v16 != (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a6 + 8), v15) )
        goto LABEL_23;
    }
LABEL_12:
    v13 = a4 == a5;
LABEL_13:
    if ( v13 )
      v9 = v12;
    goto LABEL_23;
  }
  if ( (a7 & 0x800) != 0 )
  {
    v17 = a2;
    v12 = a2;
    if ( a2 != a3 )
    {
      while ( 1 )
      {
        v13 = a4 == a5;
        if ( a4 == a5 )
          goto LABEL_13;
        v18 = *v17++;
        v12 = v17;
        v19 = *a4;
        v20 = std::_Regex_traits<unsigned short>::translate(a6, v18);
        ++a4;
        if ( v20 != (unsigned __int16)std::_Regex_traits<unsigned short>::translate(a6, v19) )
          goto LABEL_23;
        if ( v17 == a3 )
          goto LABEL_12;
      }
    }
    goto LABEL_12;
  }
  v21 = a2;
  v22 = a2;
  if ( a2 == a3 )
  {
LABEL_20:
    v23 = a4 == a5;
  }
  else
  {
    while ( 1 )
    {
      v23 = a4 == a5;
      if ( a4 == a5 )
        break;
      v24 = *a4;
      v25 = v21++;
      ++a4;
      v22 = v21;
      if ( *v25 != v24 )
        goto LABEL_23;
      if ( v21 == a3 )
        goto LABEL_20;
    }
  }
  if ( v23 )
    v9 = v22;
LABEL_23:
  *a1 = v9;
  return a1;
}
