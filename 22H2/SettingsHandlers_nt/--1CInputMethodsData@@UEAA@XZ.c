/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x1800EFB34
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800EFC70 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x180244750 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rdi
  HMODULE v5; // rcx
  void *v6; // rdi
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v3 = (void *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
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
  v6 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v6 )
  {
    std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>((__int64)v6 + 1040);
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 21);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
