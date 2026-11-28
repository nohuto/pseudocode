/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GN@Z @ 0x10255F90 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10255F90.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GO@Z @ 0x10256150 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10256150.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@IG@Z @ 0x1024F3B1 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@IG@Z.c)
 *     ??0locale@std@@QAE@ABV01@@Z @ 0x1024F5AB (--0locale@std@@QAE@ABV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PBGI@Z @ 0x10255B76 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@GI@Z @ 0x10255BAD (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 *     ?decimal_point@?$numpunct@G@std@@QBEGXZ @ 0x10255D95 (-decimal_point@-$numpunct@G@std@@QBEGXZ.c)
 *     ?grouping@?$numpunct@G@std@@QBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x10256886 (-grouping@-$numpunct@G@std@@QBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IIG@Z @ 0x102568AC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IIG@Z.c)
 *     ?thousands_sep@?$numpunct@G@std@@QBEGXZ @ 0x10257027 (-thousands_sep@-$numpunct@G@std@@QBEGXZ.c)
 *     ?widen@?$ctype@G@std@@QBEGD@Z @ 0x10257170 (-widen@-$ctype@G@std@@QBEGD@Z.c)
 *     ?widen@?$ctype@G@std@@QBEPBDPBD0PAG@Z @ 0x10257193 (-widen@-$ctype@G@std@@QBEPBDPBD0PAG@Z.c)
 */

int __cdecl std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char *Str,
        size_t N,
        unsigned int a9,
        unsigned int a10)
{
  _DWORD *v10; // ebx
  int v11; // esi
  const char *v12; // edx
  char v13; // cl
  struct std::_Facet_base *v14; // eax
  void **v15; // eax
  const struct std::locale::facet *v16; // edi
  unsigned __int16 v17; // ax
  int v18; // edi
  int v19; // edx
  __int16 v20; // cx
  void **v21; // eax
  char *v22; // edi
  char v23; // al
  int v24; // ebx
  bool v25; // sf
  bool v26; // cc
  unsigned int v27; // edi
  unsigned int v28; // edi
  int v29; // eax
  int v30; // ebx
  int *v31; // eax
  int v32; // ecx
  int v33; // edx
  void **v34; // eax
  int *v35; // eax
  void **v36; // eax
  _DWORD *v37; // eax
  void **v38; // eax
  int v39; // ecx
  int v40; // edx
  void **v41; // eax
  int *v42; // eax
  int v43; // eax
  size_t v45; // [esp-8h] [ebp-84h]
  char v46[4]; // [esp+18h] [ebp-64h] BYREF
  const struct std::locale::facet *v47; // [esp+1Ch] [ebp-60h]
  char v48[4]; // [esp+20h] [ebp-5Ch] BYREF
  int v49; // [esp+24h] [ebp-58h]
  unsigned int v50; // [esp+28h] [ebp-54h]
  int v51; // [esp+2Ch] [ebp-50h]
  char Control[4]; // [esp+30h] [ebp-4Ch] BYREF
  unsigned int v53; // [esp+34h] [ebp-48h] BYREF
  struct std::_Facet_base *v54; // [esp+38h] [ebp-44h] BYREF
  void *v55[6]; // [esp+3Ch] [ebp-40h] BYREF
  void *v56[4]; // [esp+54h] [ebp-28h] BYREF
  const struct std::locale::facet *v57; // [esp+64h] [ebp-18h]
  unsigned int v58; // [esp+68h] [ebp-14h]
  int v59; // [esp+78h] [ebp-4h]
  int v60; // [esp+8Ch] [ebp+10h]

  v10 = (_DWORD *)a5;
  v50 = a10;
  v11 = a10 && (*Str == 43 || *Str == 45);
  if ( (*(_DWORD *)(a5 + 20) & 0x3000) == 0x3000 )
  {
    v12 = "pP";
    if ( v11 + 2 <= a10 && Str[v11] == 48 )
    {
      v13 = Str[v11 + 1];
      if ( v13 == 120 || v13 == 88 )
        v11 += 2;
    }
  }
  else
  {
    v12 = "eE";
  }
  v51 = _strcspn(Str, v12);
  strcpy(Control, ".");
  Control[0] = *_localeconv()->decimal_point;
  v49 = _strcspn(Str, Control);
  std::locale::locale((std::locale *)&v53, *(const struct std::locale **)(a5 + 48));
  v59 = 0;
  v14 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v53);
  v59 = -1;
  v54 = v14;
  std::locale::~locale((std::locale *)&v53);
  v53 = (unsigned __int16)std::ctype<unsigned short>::widen(48);
  std::wstring::wstring(v56, v50);
  v59 = 1;
  v15 = (void **)v56[0];
  if ( v58 < 8 )
    v15 = v56;
  std::ctype<unsigned short>::widen(Str, &Str[v50], v15);
  std::locale::locale((std::locale *)&v54, *(const struct std::locale **)(a5 + 48));
  LOBYTE(v59) = 2;
  v16 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)&v54);
  LOBYTE(v59) = 1;
  v47 = v16;
  std::locale::~locale((std::locale *)&v54);
  std::numpunct<unsigned short>::grouping(v55);
  LOBYTE(v59) = 3;
  v17 = std::numpunct<unsigned short>::thousands_sep(v16);
  v18 = v49;
  v54 = (struct std::_Facet_base *)v17;
  if ( v49 == v50 )
  {
    v19 = v51;
  }
  else
  {
    std::wstring::insert(v51, __PAIR64__(v53, a9));
    std::wstring::insert(v49 + 1, __PAIR64__(v53, HIDWORD(N)));
    v20 = std::numpunct<unsigned short>::decimal_point(v47);
    v21 = (void **)v56[0];
    if ( v58 < 8 )
      v21 = v56;
    *((_WORD *)v21 + v49) = v20;
    v19 = v18;
  }
  v47 = (const struct std::locale::facet *)(v19 + N);
  std::wstring::insert(v19, __PAIR64__(v53, N));
  v22 = (char *)v55[0];
  if ( v55[5] < (void *)0x10 )
    v22 = (char *)v55;
  v23 = *v22;
  if ( *v22 != 127 )
  {
    v24 = (int)v47;
    do
    {
      if ( v23 <= 0 || v23 >= (unsigned int)(v24 - v11) )
        break;
      HIDWORD(v45) = v54;
      v24 -= v23;
      LODWORD(v45) = 1;
      std::wstring::insert(v24, v45);
      if ( v22[1] > 0 )
        ++v22;
      v23 = *v22;
    }
    while ( *v22 != 127 );
    v10 = (_DWORD *)a5;
  }
  v25 = (int)v10[9] < 0;
  v26 = v10[9] <= 0;
  v47 = v57;
  if ( v25 || v26 && !v10[8] || (v27 = v10[8], v27 <= (unsigned int)v57) )
    v28 = 0;
  else
    v28 = v27 - (_DWORD)v57;
  v29 = v10[5] & 0x1C0;
  if ( v29 == 64 )
  {
    v38 = (void **)v56[0];
    if ( v58 < 8 )
      v38 = v56;
    v30 = a1;
    v35 = (int *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, v48, a3, a4, v38, v11);
  }
  else if ( v29 == 256 )
  {
    v36 = (void **)v56[0];
    if ( v58 < 8 )
      v36 = v56;
    v30 = a1;
    v37 = (_DWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                      a1,
                      v48,
                      a3,
                      a4,
                      v36,
                      v11);
    v35 = (int *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                   a1,
                   v48,
                   *v37,
                   v37[1],
                   a6,
                   v28);
    v28 = 0;
  }
  else
  {
    v30 = a1;
    v31 = (int *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v48, a3, a4, a6, v28);
    v28 = 0;
    v32 = *v31;
    v33 = v31[1];
    v34 = (void **)v56[0];
    if ( v58 < 8 )
      v34 = v56;
    v35 = (int *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                   a1,
                   v48,
                   v32,
                   v33,
                   v34,
                   v11);
  }
  v39 = *v35;
  v40 = v35[1];
  v41 = (void **)v56[0];
  if ( v58 < 8 )
    v41 = v56;
  v51 = (int)v41;
  v42 = (int *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                 v30,
                 v46,
                 v39,
                 v40,
                 (char *)v41 + 2 * v11,
                 (char *)v47 - v11);
  v60 = *v42;
  v43 = v42[1];
  *(_DWORD *)(a5 + 32) = 0;
  *(_DWORD *)(a5 + 36) = 0;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(v30, a2, v60, v43, a6, v28);
  std::string::_Tidy(v55, v30, 1, 0);
  std::wstring::_Tidy(v56, v30, 1, 0);
  return a2;
}
