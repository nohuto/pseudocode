/*
 * XREFs of ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180080D80
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18007F9A0 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18007F0A8 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081414 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x180081490 (-to_unicode@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z @ 0x1801668A4 (--$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@-$basic_string@DU-$char_t.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_string(
        _QWORD *a1,
        char **a2)
{
  _QWORD *v4; // r13
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  size_t v9; // r8
  void *v10; // rcx
  unsigned __int64 v11; // rbx
  _BYTE *v12; // rsi
  unsigned __int8 v13; // r9
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // r8
  int v18; // r14d
  const struct std::nothrow_t *v19; // rdx
  void *v20; // rcx
  char *v21; // rbx
  size_t v22; // rcx
  void *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char *v26; // rbx
  const struct std::nothrow_t *v27; // rdx
  void *v28; // rcx
  const struct std::nothrow_t *v29; // rdx
  void *v30; // rcx
  const struct std::nothrow_t *v31; // rdx
  void *v32; // rcx
  _QWORD pExceptionObject[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v34; // [rsp+50h] [rbp-20h]
  unsigned __int64 v35; // [rsp+58h] [rbp-18h]

  v4 = 0LL;
  a2[2] = 0LL;
  a2[3] = (char *)15;
  *(_BYTE *)a2 = 0;
  v5 = a1[8] - a1[6] - 2LL;
  v6 = (unsigned __int64)a2[3];
  if ( v6 == v5 )
    goto LABEL_14;
  if ( v6 >= v5 )
  {
    if ( v6 >= 0x10 && v5 < 0x10 )
    {
      v21 = *a2;
      memcpy_0(a2, *a2, 1uLL);
      std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(a2[3] + 1));
      a2[3] = (char *)15;
    }
    goto LABEL_14;
  }
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_47;
  if ( (v5 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v8 = v6 >> 1;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v7 = v8 + v6;
      if ( (v5 | 0xF) >= v8 + v6 )
        v7 = v5 | 0xF;
    }
  }
  if ( (unsigned __int64)(v7 + 1) >= 0x1000 )
  {
    v22 = v7 + 40;
    if ( v7 + 40 < (unsigned __int64)(v7 + 1) )
      v22 = -1LL;
    v23 = operator new(v22);
    if ( !v23 )
    {
      _o__invalid_parameter_noinfo_noreturn(v25, v24);
      __debugbreak();
      goto LABEL_49;
    }
    v4 = (_QWORD *)(((unsigned __int64)v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v4 - 1) = v23;
  }
  else if ( v7 != -1 )
  {
    v4 = operator new(v7 + 1);
  }
  a2[2] = (char *)v5;
  a2[3] = (char *)v7;
  v9 = 1LL;
  v10 = v4;
  if ( v6 >= 0x10 )
  {
LABEL_49:
    v26 = *a2;
    memcpy_0(v10, *a2, v9);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(v6 + 1));
    goto LABEL_13;
  }
  memcpy_0(v4, a2, 1uLL);
LABEL_13:
  *a2 = (char *)v4;
  a2[2] = 0LL;
LABEL_14:
  v11 = a1[6] + 1LL;
  v12 = (_BYTE *)(a1[6] + 7LL);
  while ( v11 < a1[8] - 1LL )
  {
    v13 = *(_BYTE *)v11;
    if ( *(_BYTE *)v11 == 92 )
    {
      ++v11;
      ++v12;
      if ( *(_BYTE *)v11 == 117 )
      {
        v35 = 15LL;
        v34 = 4LL;
        LODWORD(pExceptionObject[0]) = *(_DWORD *)(v11 + 1);
        BYTE4(pExceptionObject[0]) = 0;
        v18 = _o_strtoul(pExceptionObject, 0LL, 16LL);
        if ( v35 >= 0x10 )
        {
          v19 = (const struct std::nothrow_t *)(v35 + 1);
          v20 = (void *)pExceptionObject[0];
          if ( v35 + 1 >= 0x1000 )
          {
            v19 = (const struct std::nothrow_t *)(v35 + 40);
            v20 = *(void **)(pExceptionObject[0] - 8LL);
            if ( (unsigned __int64)(pExceptionObject[0] - (_QWORD)v20 - 8LL) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v20, v19);
              __debugbreak();
LABEL_47:
              std::_Xlength_error("string too long");
            }
          }
          operator delete(v20, v19);
        }
        if ( (unsigned int)(v18 - 55296) > 0x3FF )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
          std::string::append(a2);
          if ( v35 >= 0x10 )
          {
            v31 = (const struct std::nothrow_t *)(v35 + 1);
            v32 = (void *)pExceptionObject[0];
            if ( v35 + 1 >= 0x1000 )
            {
              v31 = (const struct std::nothrow_t *)(v35 + 40);
              v32 = *(void **)(pExceptionObject[0] - 8LL);
              if ( (unsigned __int64)(pExceptionObject[0] - (_QWORD)v32 - 8LL) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v32, v31);
                __debugbreak();
              }
            }
            operator delete(v32, v31);
          }
          v11 += 5LL;
          v12 += 5;
        }
        else
        {
          if ( (unsigned __int64)v12 >= a1[9] || *(_BYTE *)(v11 + 5) != 92 || *v12 != 117 )
          {
            std::exception::exception((std::exception *)pExceptionObject, "missing low surrogate");
            pExceptionObject[0] = &std::logic_error::`vftable';
            throw (std::invalid_argument *)pExceptionObject;
          }
          v35 = 15LL;
          v34 = 4LL;
          LODWORD(pExceptionObject[0]) = *(_DWORD *)(v11 + 7);
          BYTE4(pExceptionObject[0]) = 0;
          _o_strtoul(pExceptionObject, 0LL, 16LL);
          if ( v35 >= 0x10 )
          {
            v27 = (const struct std::nothrow_t *)(v35 + 1);
            v28 = (void *)pExceptionObject[0];
            if ( v35 + 1 >= 0x1000 )
            {
              v27 = (const struct std::nothrow_t *)(v35 + 40);
              v28 = *(void **)(pExceptionObject[0] - 8LL);
              if ( (unsigned __int64)(pExceptionObject[0] - (_QWORD)v28 - 8LL) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v28, v27);
                __debugbreak();
              }
            }
            operator delete(v28, v27);
          }
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
          std::string::append(a2);
          if ( v35 >= 0x10 )
          {
            v29 = (const struct std::nothrow_t *)(v35 + 1);
            v30 = (void *)pExceptionObject[0];
            if ( v35 + 1 >= 0x1000 )
            {
              v29 = (const struct std::nothrow_t *)(v35 + 40);
              v30 = *(void **)(pExceptionObject[0] - 8LL);
              if ( (unsigned __int64)(pExceptionObject[0] - (_QWORD)v30 - 8LL) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v30, v29);
                __debugbreak();
              }
            }
            operator delete(v30, v29);
          }
          v11 += 11LL;
          v12 += 11;
        }
      }
      else
      {
        switch ( *(_BYTE *)v11 )
        {
          case '"':
          case '/':
          case '\\':
          case 'b':
          case 'f':
          case 'n':
          case 'r':
          case 't':
            std::string::append(a2);
            ++v11;
            ++v12;
            break;
          default:
            goto LABEL_21;
        }
      }
    }
    else
    {
      v14 = a2[2];
      v15 = (unsigned __int64)a2[3];
      if ( (char *)v15 == v14 )
      {
        std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(a2, v13);
      }
      else
      {
        a2[2] = v14 + 1;
        v16 = (char *)a2;
        if ( v15 >= 0x10 )
          v16 = *a2;
        *(_WORD *)&v14[(_QWORD)v16] = v13;
      }
LABEL_21:
      ++v11;
      ++v12;
    }
  }
  return a2;
}
