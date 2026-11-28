/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800C8490
 * Callers:
 *     ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ @ 0x1800C6C84 (-_Cache_locale@-$_Regex_traits@G@std@@AEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800C3ADC (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<unsigned short>::_Getcat(struct _Collvec **a1, __int64 a2)
{
  struct _Collvec *v4; // rdi
  __int64 v5; // r8
  _OWORD *v6; // rax
  std::_Locinfo *v7; // rbx
  struct _Collvec v9; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v10[104]; // [rsp+40h] [rbp-98h] BYREF
  _OWORD v11[2]; // [rsp+A8h] [rbp-30h] BYREF

  if ( !*a1 )
  {
    v4 = (struct _Collvec *)operator new(0x20uLL);
    v6 = std::locale::name(a2, v11, v5);
    if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
      v6 = *(_OWORD **)v6;
    v7 = (std::_Locinfo *)std::_Locinfo::_Locinfo((std::_Locinfo *)v10, (const char *)v6);
    std::locale::facet::facet((std::locale::facet *)v4, 0LL);
    *(_QWORD *)&v4->_Page = &std::collate<unsigned short>::`vftable';
    v4[1] = *std::_Locinfo::_Getcoll(v7, &v9);
    *a1 = v4;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
    std::string::~string((__int64)v11);
  }
  return 1LL;
}
