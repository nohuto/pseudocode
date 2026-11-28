/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800CE6D4
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800CC940 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CF380 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        int *a2,
        __int64 a3)
{
  char v4; // r12
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  void **v7; // r10
  unsigned int v8; // r13d
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r15
  void **v12; // rdi
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  void *v16; // rcx
  void **v17; // rcx
  void **v18; // r8
  __int64 v19; // rax
  char **v20; // rax
  void **v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // rdx
  unsigned __int16 v24; // r8
  int v25; // eax
  void *Src; // [rsp+20h] [rbp-59h]
  void *v29[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-39h]
  unsigned __int64 v31; // [rsp+48h] [rbp-31h]
  char *v32[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v33; // [rsp+60h] [rbp-19h]
  unsigned __int64 v34; // [rsp+68h] [rbp-11h]
  char *v35[4]; // [rsp+70h] [rbp-9h] BYREF

  v30 = 0LL;
  v31 = 7LL;
  LOWORD(v29[0]) = 0;
  v34 = 7LL;
  v4 = 1;
  v33 = 1LL;
  LODWORD(v32[0]) = a1;
  v5 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v35,
         v32,
         (char *)v32 + 2);
  std::wstring::operator=((__int64)v32, v5);
  std::wstring::~wstring(v35);
  if ( a2 )
  {
    v6 = v31;
    v7 = (void **)v29[0];
    while ( 1 )
    {
      v8 = 0;
      if ( a2[3] )
        break;
LABEL_34:
      a2 = (int *)*((_QWORD *)a2 + 3);
      if ( !a2 )
        goto LABEL_35;
    }
    v9 = *a2;
    while ( 1 )
    {
      v10 = *((_QWORD *)a2 + 2);
      v11 = v9;
      Src = (void *)(v10 + 2LL * v8);
      if ( v9 > v6 )
      {
        v14 = v9 | 7LL;
        v15 = v6 >> 1;
        if ( v6 <= 0x7FFFFFFFFFFFFFFELL - (v6 >> 1) )
        {
          if ( v14 < v6 + v15 )
            v14 = v6 + v15;
        }
        else
        {
          v14 = 0x7FFFFFFFFFFFFFFELL;
        }
        v13 = std::allocator<unsigned short>::allocate(v15, v14 + 1);
        v30 = v11;
        v31 = v14;
        memcpy_0(v13, Src, 2 * v11);
        *((_WORD *)v13 + v11) = 0;
        if ( v6 >= 8 )
        {
          v16 = v29[0];
          if ( 2 * v6 + 2 >= 0x1000 )
          {
            v16 = (void *)*((_QWORD *)v29[0] - 1);
            if ( (unsigned __int64)((char *)v29[0] - (char *)v16 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v16, 2 * v6 + 41);
              __debugbreak();
              JUMPOUT(0x1800CE96ELL);
            }
          }
          operator delete(v16);
        }
        v29[0] = v13;
      }
      else
      {
        v12 = v29;
        if ( v6 >= 8 )
          v12 = v7;
        v30 = v9;
        memmove_0(v12, (const void *)(v10 + 2LL * v8), 2LL * v9);
        *((_WORD *)v12 + v11) = 0;
        v13 = v29[0];
      }
      v17 = v29;
      if ( v31 >= 8 )
        v17 = (void **)v13;
      v18 = v29;
      if ( v31 >= 8 )
        v18 = (void **)v13;
      v19 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              a3,
              v35,
              v18,
              (char *)v17 + 2 * v30);
      std::wstring::operator=((__int64)v29, v19);
      std::wstring::~wstring(v35);
      v20 = v32;
      if ( v34 >= 8 )
        v20 = (char **)v32[0];
      v21 = v29;
      v7 = (void **)v29[0];
      v6 = v31;
      if ( v31 >= 8 )
        v21 = (void **)v29[0];
      v22 = v30;
      if ( v30 == v33 )
      {
        if ( v30 )
        {
          v23 = (char *)v21 - (char *)v20;
          while ( 1 )
          {
            v24 = *(_WORD *)((char *)v20 + v23);
            if ( v24 != *(_WORD *)v20 )
              break;
            v20 = (char **)((char *)v20 + 2);
            if ( !--v22 )
              goto LABEL_31;
          }
          v25 = v24 < *(_WORD *)v20 ? -1 : 1;
        }
        else
        {
LABEL_31:
          v25 = 0;
        }
        if ( !v25 )
          break;
      }
      v9 = *a2;
      v8 += *a2;
      if ( v8 >= a2[3] )
        goto LABEL_34;
    }
  }
  else
  {
LABEL_35:
    v4 = 0;
  }
  std::wstring::~wstring(v32);
  std::wstring::~wstring((char **)v29);
  return v4;
}
