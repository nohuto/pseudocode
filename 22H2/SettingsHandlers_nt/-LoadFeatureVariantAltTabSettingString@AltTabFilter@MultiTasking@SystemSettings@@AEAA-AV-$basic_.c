/*
 * XREFs of ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18017B3F8
 * Callers:
 *     ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017ADF0 (-GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017AF70 (-GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017B120 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  int v9; // eax

  v3 = a3;
  v5 = a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v5 = *(_QWORD *)a3;
  v6 = *(_QWORD *)(a3 + 16);
  if ( v6 > 0x35 )
    v6 = 53LL;
  v7 = L"SystemSettings_MultiTasking_AltTabFilter_Windows_Tabs";
  if ( v6 )
  {
    v8 = v5 - (_QWORD)L"SystemSettings_MultiTasking_AltTabFilter_Windows_Tabs";
    while ( 1 )
    {
      a3 = *(const wchar_t *)((char *)v7 + v8);
      if ( (_WORD)a3 != *v7 )
        break;
      ++v7;
      if ( !--v6 )
        goto LABEL_9;
    }
    v9 = (unsigned __int16)a3 < *v7 ? -1 : 1;
  }
  else
  {
LABEL_9:
    v9 = 0;
  }
  if ( !v9 && *(_QWORD *)(v3 + 16) == 53LL )
    std::wstring::assign((char **)v3, L"SystemSettings_MultiTasking_AltTabFilter_20_Most_Recent", a3);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v3;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_WORD *)v3 = 0;
  std::wstring::~wstring((char **)v3);
  return a2;
}
