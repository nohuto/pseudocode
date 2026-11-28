/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800B996C
 * Callers:
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800B9930 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x180244500 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HMODULE v4; // rcx
  _QWORD *v5; // rdi
  HMODULE v6; // rcx
  char *v7; // rdi
  void *v8; // rcx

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
  v4 = (HMODULE)*((_QWORD *)this + 27);
  if ( v4 )
    FreeLibrary(v4);
  v5 = (_QWORD *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    std::vector<std::wstring>::_Tidy((__int64)(v5 + 70));
    std::vector<std::wstring>::_Tidy((__int64)(v5 + 67));
    v6 = (HMODULE)v5[66];
    if ( v6 )
      FreeLibrary(v6);
    operator delete(v5);
  }
  v7 = (char *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v7 + 1040);
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
