/*
 * XREFs of ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F0134
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800416B8 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x1800F38F0 (-_Destroy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x18011C12C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_18011C12C.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Resize_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801EFE34 (--$_Resize_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1801F15E8 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?_Ufill@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEAV32@_KAEBV32@@Z @ 0x1801F1DEC (-_Ufill@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2,
        _OWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 result; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  char *v13; // rsi
  _OWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF

  v6 = a1 + 136;
  v7 = *(_QWORD *)(a1 + 136);
  result = (*(_QWORD *)(a1 + 144) - v7) >> 5;
  v9 = a2;
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring((char **)v14, L"<Null>");
    v10 = (unsigned int)a2 + 1;
    v11 = (__int64)(*(_QWORD *)(v6 + 8) - *(_QWORD *)v6) >> 5;
    if ( v10 >= v11 )
    {
      if ( v10 > v11 )
      {
        if ( v10 <= (__int64)(*(_QWORD *)(v6 + 16) - *(_QWORD *)v6) >> 5 )
          *(_QWORD *)(v6 + 8) = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _OWORD *))std::vector<std::wstring>::_Ufill)(
                                  v6,
                                  *(_QWORD *)(v6 + 8),
                                  v10 - v11,
                                  v14);
        else
          std::vector<std::wstring>::_Resize_reallocate<std::wstring>((char **)v6, v10, (__int64)v14);
      }
    }
    else
    {
      v12 = *(_QWORD *)v6 + 32 * v10;
      std::vector<std::wstring>::_Destroy(v11, v12, *(_QWORD *)(v6 + 8));
      *(_QWORD *)(v6 + 8) = v12;
    }
    std::wstring::_Tidy_deallocate((char **)v14);
    v7 = *(_QWORD *)(a1 + 136);
  }
  v13 = (char *)(v7 + 32 * v9);
  std::operator!=<wchar_t>(v13, (char *)L"<Null>");
  v14[0] = *a3;
  return Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(v13);
}
