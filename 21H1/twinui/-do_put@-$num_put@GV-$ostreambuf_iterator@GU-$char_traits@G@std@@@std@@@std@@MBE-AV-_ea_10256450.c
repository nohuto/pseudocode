/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@G_N@Z @ 0x10256450
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 *     ??0locale@std@@QAE@ABV01@@Z @ 0x1024F5AB (--0locale@std@@QAE@ABV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PBGI@Z @ 0x10255B76 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@GI@Z @ 0x10255BAD (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 *     ?falsename@?$numpunct@G@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1025677E (-falsename@-$numpunct@G@std@@QBE-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@G@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x10257041 (-truename@-$numpunct@G@std@@QBE-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 */

_DWORD *__thiscall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        void *this,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 a6,
        unsigned __int8 a7)
{
  bool v8; // zf
  void **v10; // eax
  unsigned int v11; // esi
  int v12; // esi
  int *v13; // eax
  int v14; // ecx
  int v15; // eax
  unsigned __int16 *v16; // edx
  int *v17; // eax
  _DWORD *v18; // esi
  int v19; // ecx
  int v20; // eax
  int v21; // [esp-20h] [ebp-80h]
  int v22; // [esp-1Ch] [ebp-7Ch]
  int v23; // [esp+10h] [ebp-50h] BYREF
  char v24[4]; // [esp+14h] [ebp-4Ch] BYREF
  _DWORD *v25; // [esp+18h] [ebp-48h]
  int v26; // [esp+1Ch] [ebp-44h]
  void *v27[6]; // [esp+20h] [ebp-40h] BYREF
  void *v28[4]; // [esp+38h] [ebp-28h] BYREF
  unsigned int v29; // [esp+48h] [ebp-18h]
  unsigned int v30; // [esp+4Ch] [ebp-14h]
  int v31; // [esp+5Ch] [ebp-4h]

  v25 = a2;
  v8 = (*(_DWORD *)(a5 + 20) & 0x4000) == 0;
  v26 = a6;
  if ( v8 )
  {
    (*(void (__thiscall **)(void *, _DWORD *, int, int, int, _DWORD, _DWORD))(*(_DWORD *)this + 36))(
      this,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
    return v25;
  }
  else
  {
    std::locale::locale((std::locale *)v24, *(const struct std::locale **)(a5 + 48));
    v31 = 0;
    std::use_facet<std::numpunct<unsigned short>>((std::locale *)v24);
    std::locale::~locale((std::locale *)v24);
    std::wstring::wstring(v28);
    v31 = 1;
    if ( a7 )
      v10 = (void **)std::numpunct<unsigned short>::truename(v27);
    else
      v10 = (void **)std::numpunct<unsigned short>::falsename(v27);
    std::wstring::assign(v28, (int)this, v10);
    std::wstring::_Tidy(v27, (int)this, 1, 0);
    if ( *(__int64 *)(a5 + 32) <= 0 || (v11 = *(_DWORD *)(a5 + 32), v11 <= v29) )
      v12 = 0;
    else
      v12 = v11 - v29;
    if ( (*(_DWORD *)(a5 + 20) & 0x1C0) == 0x40 )
    {
      v15 = a4;
      v14 = a3;
    }
    else
    {
      v13 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
              (int)this,
              &v23,
              a3,
              a4,
              v26,
              v12);
      v12 = 0;
      v14 = *v13;
      v15 = v13[1];
    }
    v16 = (unsigned __int16 *)v28[0];
    if ( v30 < 8 )
      v16 = (unsigned __int16 *)v28;
    v17 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            (int)this,
            &v23,
            v14,
            v15,
            v16,
            v29);
    v22 = v12;
    v21 = v26;
    v18 = v25;
    v19 = *v17;
    v20 = v17[1];
    *(_DWORD *)(a5 + 32) = 0;
    *(_DWORD *)(a5 + 36) = 0;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep((int)this, v18, v19, v20, v21, v22);
    std::wstring::_Tidy(v28, (int)this, 1, 0);
    return v18;
  }
}
