/*
 * XREFs of ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@$0A@@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x1801837A4
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180186C10 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x1800F3080 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ConditionalTimer,std::wstring_view &,std::function<void (void)>,0>(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __m128i v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[88]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+90h] [rbp+8h]
  __int64 v11; // [rsp+A8h] [rbp+20h]

  v10 = operator new(0x90uLL);
  v11 = std::function<void (void)>::function<void (void)>((__int64)v9, a3);
  v8 = *a2;
  *v10 = 0LL;
  std::wstring::wstring(v10 + 1, &v8);
  *((_DWORD *)v10 + 10) = -1;
  *((_DWORD *)v10 + 11) = -1;
  *((_DWORD *)v10 + 12) = -1;
  *((_DWORD *)v10 + 13) = -1;
  *((_DWORD *)v10 + 14) = -1;
  *((_DWORD *)v10 + 15) = 0;
  *((_BYTE *)v10 + 64) = 0;
  v10[9] = 0LL;
  std::function<void (void)>::function<void (void)>((__int64)(v10 + 10), v11);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v11, v6);
  *a1 = v10;
  return a1;
}
