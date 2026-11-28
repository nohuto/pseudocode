/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x180276930
 * Callers:
 *     _lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_::operator() @ 0x1800C81F8 (_lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800BA27C (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800C7D60 (_lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800E173C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18020E424 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18020F3A0 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180211078 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021E2D0 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x180272A80 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180275408 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int128 *v2; // rcx
  const char *v3; // r9
  _QWORD *v4; // r13
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r12
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned int *v10; // r15
  unsigned int *v11; // rsi
  __int128 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *i; // rax
  __int64 v17; // [rsp+28h] [rbp-1A0h]
  int v18; // [rsp+30h] [rbp-198h]
  int v19; // [rsp+40h] [rbp-188h]
  unsigned int v20[3]; // [rsp+44h] [rbp-184h] BYREF
  __int128 v21; // [rsp+50h] [rbp-178h] BYREF
  __int64 v22; // [rsp+60h] [rbp-168h]
  _QWORD v23[2]; // [rsp+70h] [rbp-158h] BYREF
  char v24; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v25[128]; // [rsp+88h] [rbp-140h] BYREF
  _QWORD v26[13]; // [rsp+108h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+170h] [rbp-58h] BYREF
  unsigned __int64 v28; // [rsp+188h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v22 = -2LL;
  v20[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v20) >= 0
    && v20[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v23);
      *(_QWORD *)&v21 = L", ";
      *((_QWORD *)&v21 + 1) = &v24;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v27,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v21);
      std::basic_stringbuf<unsigned short>::str((__int64)v25, (__int64)&v27);
      v19 = 1;
      v2 = &v27;
      if ( v28 >= 8 )
        v2 = (__int128 *)v27;
      v18 = *(_DWORD *)(a1 + 28);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xE2u,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v2,
        v18);
      std::wstring::_Tidy((void **)&v27, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v26);
      v26[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v26);
      v4 = *(_QWORD **)(a1 + 104);
      v5 = (_QWORD *)*v4;
      while ( v5 != v4 )
      {
        v6 = v5[8];
        v7 = v5[9];
        while ( v6 != v7 )
        {
          v8 = (_QWORD *)(v6 + 40);
          if ( *(_QWORD *)(v6 + 64) >= 8uLL )
            v8 = (_QWORD *)*v8;
          if ( v5[7] < 8uLL )
            v9 = v5 + 4;
          else
            v9 = (_QWORD *)v5[4];
          LODWORD(v17) = *(_DWORD *)v6;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE9u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v9,
            v17,
            v8);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v23);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = &v24;
          v10 = *(unsigned int **)(v6 + 128);
          v11 = *(unsigned int **)(v6 + 120);
          v27 = v21;
          while ( v11 != v10 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v27, v11++);
          std::basic_stringbuf<unsigned short>::str((__int64)v25, (__int64)&v27);
          v19 |= 2u;
          v12 = &v27;
          if ( v28 >= 8 )
            v12 = (__int128 *)v27;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xEFu,
            " |---- action=%ws, values=%ws",
            L"click",
            v12);
          std::wstring::_Tidy((void **)&v27, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
          lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator()(v13, (__int64)L"left", (__int64 *)(v6 + 72));
          lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator()(v14, (__int64)L"right", (__int64 *)(v6 + 96));
          v6 += 144LL;
        }
        if ( !*((_BYTE *)v5 + 25) )
        {
          v15 = v5[2];
          if ( *(_BYTE *)(v15 + 25) )
          {
            for ( i = (_QWORD *)v5[1]; !*((_BYTE *)i + 25) && v5 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
              v5 = i;
          }
          else
          {
            i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v15);
          }
          v5 = i;
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xF8,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v3);
    }
  }
}
