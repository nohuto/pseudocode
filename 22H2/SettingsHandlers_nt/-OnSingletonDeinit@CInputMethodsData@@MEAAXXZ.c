/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800EECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CInputMethodsData *this)
{
  void *v2; // rcx
  void *v3; // rdi
  _QWORD *v4; // rdi
  HMODULE v5; // rcx
  HMODULE v6; // rcx

  v2 = (void *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v3 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v3 )
  {
    std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>((__int64)v3 + 1040);
    operator delete(v3);
  }
  v4 = (_QWORD *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    std::vector<std::wstring>::_Tidy((__int64)(v4 + 70));
    std::vector<std::wstring>::_Tidy((__int64)(v4 + 67));
    v5 = (HMODULE)v4[66];
    if ( v5 )
      FreeLibrary(v5);
    operator delete(v4);
  }
  *((_QWORD *)this + 26) = 0LL;
  v6 = (HMODULE)*((_QWORD *)this + 27);
  if ( v6 )
  {
    FreeLibrary(v6);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
}
