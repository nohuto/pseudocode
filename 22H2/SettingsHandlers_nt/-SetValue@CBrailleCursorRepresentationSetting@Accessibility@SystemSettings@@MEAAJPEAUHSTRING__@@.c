/*
 * XREFs of ?SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800303E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002924C (-GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$s.c)
 *     ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180029E1C (-SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::SetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 *CursorRepresentationSettings; // rax
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+30h] [rbp-38h]
  char *v12[2]; // [rsp+38h] [rbp-30h] BYREF
  __m128i si128; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, StringRawBuffer, v3);
    CursorRepresentationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetCursorRepresentationSettings(
                                     v4,
                                     &v10);
    v6 = SystemSettings::Accessibility::CursorRepresentationSettings::SetCursorRepresentation(
           *CursorRepresentationSettings,
           (__int64)v12);
    v7 = v11;
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    std::wstring::~wstring(v12);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC2E,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
