/*
 * XREFs of ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180029804
 * Callers:
 *     ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002FE70 (-SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetDWORDKey @ 0x180020B44 (_anonymous_namespace_--SetDWORDKey.c)
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180033EBC (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r11
  _QWORD *v6; // r11
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD **)(a1 + 48);
  v5 = v4[1];
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( (unsigned __int8)std::less<std::wstring>::operator()(a1, v5 + 32, a2) )
    {
      v5 = v6[2];
    }
    else
    {
      v4 = v6;
      v5 = *v6;
    }
  }
  if ( v4 == *(_QWORD **)(a1 + 48) || (unsigned __int8)std::less<std::wstring>::operator()(a1, a2, v4 + 4) )
    v4 = *(_QWORD **)(a1 + 48);
  if ( v4 == *(_QWORD **)(a1 + 48) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5ED,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_13;
  }
  v7 = anonymous_namespace_::SetDWORDKey((__int64)retaddr, L"BrailleNotificationTimeout", *((_DWORD *)v4 + 16));
  v8 = retaddr;
  if ( v7 < 0 )
  {
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x5F0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v7);
    JUMPOUT(0x1800298CFLL);
  }
  *(_DWORD *)a1 = *((_DWORD *)v4 + 16);
  return 0LL;
}
