/*
 * XREFs of ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x180081744
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800825D0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800825D0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180081A20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180083118 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

_OWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
        _OWORD *a1,
        _QWORD *a2)
{
  char *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // r10
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  bool v10; // cc
  char *v11; // r9
  char v12; // al
  __int64 v14; // rdx
  char *v15; // r8
  char *v16; // r11
  __int64 v17; // r9
  char v18; // cl
  __int64 v19; // rax
  char *v20; // r9
  __int64 v21; // r10
  char v22; // cl
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // rax
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // [rsp+20h] [rbp-30h] BYREF
  __int128 v34; // [rsp+30h] [rbp-20h]
  _OWORD *v35; // [rsp+40h] [rbp-10h] BYREF

  v35 = a1;
  v2 = (char *)a2;
  v4 = a2;
  if ( a2[3] >= 0x10uLL )
    v4 = (_QWORD *)*a2;
  v5 = a2 + 2;
  v6 = a2[2];
  v7 = (unsigned __int64)v4 + v6;
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  v8 = v7 - (_QWORD)a2;
  v9 = 0LL;
  v10 = (unsigned __int64)a2 <= v7;
  v11 = (char *)a2;
  if ( !v10 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      v12 = *v11;
      if ( *v11 >= 8 && (v12 <= 10 || v12 > 11 && (v12 <= 13 || v12 == 34 || v12 == 92)) )
      {
        ++v9;
      }
      else if ( (unsigned __int8)v12 <= 0x1Fu )
      {
        v9 += 5LL;
      }
      ++v11;
    }
    while ( v11 - (char *)a2 != v8 );
    if ( v9 )
    {
      std::string::string(&v33, v6 + v9);
      v14 = 0LL;
      v15 = v2;
      if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      {
        v15 = *(char **)v2;
        v2 = *(char **)v2;
      }
      v16 = &v2[*v5];
      if ( v15 == v16 )
      {
LABEL_61:
        v31 = v34;
        *(_QWORD *)&v34 = 0LL;
        v32 = v33;
        *((_QWORD *)&v34 + 1) = 15LL;
        LOBYTE(v33) = 0;
        *a1 = v32;
        a1[1] = v31;
        std::string::_Tidy_deallocate((char **)&v33);
        return a1;
      }
      while ( 1 )
      {
        v17 = *v15;
        switch ( *v15 )
        {
          case 8:
            v30 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v30 = (__int128 *)v33;
            *((_BYTE *)v30 + v14 + 1) = 98;
            break;
          case 9:
            v29 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v29 = (__int128 *)v33;
            *((_BYTE *)v29 + v14 + 1) = 116;
            break;
          case 10:
            v28 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v28 = (__int128 *)v33;
            *((_BYTE *)v28 + v14 + 1) = 110;
            break;
          case 12:
            v27 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v27 = (__int128 *)v33;
            *((_BYTE *)v27 + v14 + 1) = 102;
            break;
          case 13:
            v26 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v26 = (__int128 *)v33;
            *((_BYTE *)v26 + v14 + 1) = 114;
            break;
          case 34:
            v25 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v25 = (__int128 *)v33;
            *((_BYTE *)v25 + v14 + 1) = 34;
            break;
          case 92:
            break;
          default:
            if ( (unsigned __int8)v17 > 0x1Fu )
            {
              v24 = &v33;
              if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
                v24 = (__int128 *)v33;
              *((_BYTE *)v24 + v14) = v17;
            }
            else
            {
              v18 = *v15;
              qmemcpy(&v35, "u00", 3);
              v19 = v17 >> 4;
              v20 = (char *)&v35;
              v21 = 5LL;
              BYTE3(v35) = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v19];
              BYTE4(v35) = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v18 & 0xF];
              do
              {
                v22 = *v20;
                v23 = &v33;
                ++v14;
                if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
                  v23 = (__int128 *)v33;
                ++v20;
                *((_BYTE *)v23 + v14) = v22;
                --v21;
              }
              while ( v21 );
            }
            ++v14;
            goto LABEL_60;
        }
        v14 += 2LL;
LABEL_60:
        if ( ++v15 == v16 )
          goto LABEL_61;
      }
    }
  }
  std::string::string(a1, v2);
  return a1;
}
