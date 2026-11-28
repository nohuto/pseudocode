/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x1029A09A
 * Callers:
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x10256F7E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YG?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x10296FBB (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QAEAAV01@ABH@Z @ 0x1029905C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QAEAAV01@ABH@Z.c)
 */

LSTATUS __thiscall DumpSettingsDataIfEnabled(int *this)
{
  LSTATUS result; // eax
  int v3; // ecx
  void **v4; // eax
  LSTATUS *v5; // esi
  _DWORD *v6; // ecx
  _DWORD *v7; // eax
  _DWORD *v8; // ebx
  _DWORD *v9; // eax
  int v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // edi
  void **v13; // eax
  int v14; // ecx
  _DWORD *v15; // eax
  _DWORD *v16; // edi
  void **v17; // eax
  int v18; // ecx
  _DWORD *v19; // eax
  _DWORD *v20; // edi
  void **v21; // eax
  int v22; // [esp-4h] [ebp-37Ch]
  int v23; // [esp-4h] [ebp-37Ch]
  const unsigned __int16 *v24; // [esp+0h] [ebp-378h]
  unsigned int *v25; // [esp+4h] [ebp-374h]
  int v26[4]; // [esp+10h] [ebp-368h] BYREF
  char v27; // [esp+20h] [ebp-358h] BYREF
  char v28[80]; // [esp+28h] [ebp-350h] BYREF
  _DWORD v29[18]; // [esp+78h] [ebp-300h] BYREF
  int v30[4]; // [esp+C0h] [ebp-2B8h] BYREF
  char v31; // [esp+D0h] [ebp-2A8h] BYREF
  char v32[80]; // [esp+D8h] [ebp-2A0h] BYREF
  _DWORD v33[18]; // [esp+128h] [ebp-250h] BYREF
  int v34[4]; // [esp+170h] [ebp-208h] BYREF
  char v35; // [esp+180h] [ebp-1F8h] BYREF
  char v36[80]; // [esp+188h] [ebp-1F0h] BYREF
  _DWORD v37[18]; // [esp+1D8h] [ebp-1A0h] BYREF
  int v38[4]; // [esp+220h] [ebp-158h] BYREF
  char v39[8]; // [esp+230h] [ebp-148h] BYREF
  char v40[80]; // [esp+238h] [ebp-140h] BYREF
  _DWORD v41[18]; // [esp+288h] [ebp-F0h] BYREF
  int *v42[2]; // [esp+2D0h] [ebp-A8h] BYREF
  int *v43[2]; // [esp+2D8h] [ebp-A0h] BYREF
  int *v44[2]; // [esp+2E0h] [ebp-98h] BYREF
  int v45; // [esp+2E8h] [ebp-90h] BYREF
  _DWORD *v46; // [esp+2ECh] [ebp-8Ch]
  _DWORD *v47; // [esp+2F0h] [ebp-88h]
  LSTATUS v48; // [esp+2F4h] [ebp-84h] BYREF
  int v49; // [esp+2F8h] [ebp-80h]
  int pvData; // [esp+2FCh] [ebp-7Ch] BYREF
  _DWORD *v51; // [esp+300h] [ebp-78h]
  void *v52[6]; // [esp+304h] [ebp-74h] BYREF
  void *v53[6]; // [esp+31Ch] [ebp-5Ch] BYREF
  void *v54[6]; // [esp+334h] [ebp-44h] BYREF
  void *v55[10]; // [esp+34Ch] [ebp-2Ch] BYREF
  int v56; // [esp+374h] [ebp-4h]

  v46 = 0;
  pvData = 0;
  result = SHRegGetDWORD(
             (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_100853FC,
             &pvData,
             v24,
             v25);
  if ( result >= 0 && pvData )
  {
    v56 = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      v38,
      v3,
      v3);
    LOBYTE(v56) = 1;
    std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
      &v45,
      *this,
      this[1],
      (int)L", ",
      (int)v39);
    std::basic_stringbuf<unsigned short>::str((int)v40, 0, v55);
    v49 = 1;
    LOBYTE(v56) = 2;
    v4 = (void **)v55[0];
    if ( v55[5] < (void *)8 )
      v4 = v55;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      223,
      "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
      L"global",
      v4,
      this[4]);
    std::wstring::_Tidy(v55, 0, 1, 0);
    LOBYTE(v56) = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v41);
    v41[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v41);
    v5 = (LSTATUS *)this[14];
    result = *v5;
    v48 = *v5;
    while ( (LSTATUS *)result != v5 )
    {
      v6 = (_DWORD *)(result + 16);
      v7 = *(_DWORD **)(result + 44);
      v8 = (_DWORD *)v6[6];
      v47 = v6;
      v46 = v7;
      while ( v8 != v7 )
      {
        v9 = v8 + 7;
        if ( v8[12] >= 8u )
          v9 = (_DWORD *)*v9;
        if ( v6[5] >= 8u )
          v6 = (_DWORD *)*v6;
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          230,
          "AppSettings: appId=%ws, toolId=%d, name=%ws",
          v6,
          *v8,
          v9);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
          v34,
          v10,
          v10);
        LOBYTE(v56) = 3;
        v11 = (_DWORD *)v8[20];
        v12 = (_DWORD *)v8[19];
        v51 = v11;
        v44[0] = (int *)L", ";
        v44[1] = (int *)&v35;
        while ( v12 != v11 )
        {
          std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v44, v12);
          v11 = v51;
          ++v12;
        }
        std::basic_stringbuf<unsigned short>::str((int)v36, (int)v8, v54);
        LOBYTE(v56) = 4;
        v13 = (void **)v54[0];
        if ( v54[5] < (void *)8 )
          v13 = v54;
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          236,
          " |---- action=%ws, values=%ws",
          L"click",
          v13);
        std::wstring::_Tidy(v54, (int)v8, 1, 0);
        LOBYTE(v56) = 0;
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v37);
        v37[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v37);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
          v30,
          v14,
          v22);
        LOBYTE(v56) = 5;
        v15 = (_DWORD *)v8[14];
        v16 = (_DWORD *)v8[13];
        v51 = v15;
        v43[0] = (int *)L", ";
        v43[1] = (int *)&v31;
        while ( v16 != v15 )
        {
          std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v43, v16);
          v15 = v51;
          ++v16;
        }
        std::basic_stringbuf<unsigned short>::str((int)v32, (int)v8, v53);
        LOBYTE(v56) = 6;
        v17 = (void **)v53[0];
        if ( v53[5] < (void *)8 )
          v17 = v53;
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          236,
          " |---- action=%ws, values=%ws",
          L"left",
          v17);
        std::wstring::_Tidy(v53, (int)v8, 1, 0);
        LOBYTE(v56) = 0;
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v33);
        v33[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v33);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
          v26,
          v18,
          v23);
        LOBYTE(v56) = 7;
        v19 = (_DWORD *)v8[17];
        v20 = (_DWORD *)v8[16];
        v51 = v19;
        v42[0] = (int *)L", ";
        v42[1] = (int *)&v27;
        while ( v20 != v19 )
        {
          std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v42, v20);
          v19 = v51;
          ++v20;
        }
        std::basic_stringbuf<unsigned short>::str((int)v28, (int)v8, v52);
        v49 |= 0xEu;
        LOBYTE(v56) = 8;
        v21 = (void **)v52[0];
        if ( v52[5] < (void *)8 )
          v21 = v52;
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          236,
          " |---- action=%ws, values=%ws",
          L"right",
          v21);
        std::wstring::_Tidy(v52, (int)v8, 1, 0);
        LOBYTE(v56) = 0;
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
        v29[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v29);
        v7 = v46;
        v8 += 22;
        v6 = v47;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v48);
      result = v48;
    }
  }
  return result;
}
