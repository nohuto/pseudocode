/*
 * XREFs of ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BAFD0
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800BA74C (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800BA8A0 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BA9C8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BABB0 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BAD38 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800BAEF4 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800EFAB0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800EFBB0 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F042C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800F0914 (--1CInputMethodsData@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(__int64 a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    v3 = 684 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 684LL);
    if ( v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x1800BB051LL);
      }
      v2 = v4;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
