/*
 * XREFs of _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800C7D60
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x180276930 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18020E424 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180211078 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021E2D0 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180275408 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator()(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  __int64 i; // rdi
  void **v7; // rax
  _BYTE v9[16]; // [rsp+48h] [rbp-C0h] BYREF
  char v10; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v11[232]; // [rsp+60h] [rbp-A8h] BYREF
  void *v12[4]; // [rsp+148h] [rbp+40h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v9);
  v12[0] = (void *)L", ";
  v12[1] = &v10;
  v5 = a3[1];
  for ( i = *a3; i != v5; i += 4LL )
    std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v12, i);
  std::basic_stringbuf<unsigned short>::str(v11, v12);
  v7 = v12;
  if ( v12[3] >= (void *)8 )
    v7 = (void **)v12[0];
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xEFu,
    " |---- action=%ws, values=%ws",
    a2,
    v7,
    -2LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  return std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(v9);
}
