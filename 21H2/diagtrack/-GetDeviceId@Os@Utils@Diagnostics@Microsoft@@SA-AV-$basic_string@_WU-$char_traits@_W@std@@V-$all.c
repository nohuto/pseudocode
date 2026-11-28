/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180164AAC
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180164A4C (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A0F0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18005D0B4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F0A4 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180130718 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801398B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18014A478 (IsXblaGetConsoleIdPresent.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(char **a1, _WORD *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  char **v6; // rax
  int v7; // eax
  void *GuidString; // rax
  __int128 *v9; // rax
  int v10; // eax
  __m128i v11; // xmm0
  int v13[4]; // [rsp+40h] [rbp-49h] BYREF
  wil::details *v14[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v15; // [rsp+60h] [rbp-29h] BYREF
  __m128i si128; // [rsp+70h] [rbp-19h]
  char *Src[2]; // [rsp+80h] [rbp-9h] BYREF
  __m128i v18; // [rsp+90h] [rbp+7h]
  int v19[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_QWORD *)v13 = a1;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v14[0] = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v14[0] = 0LL;
        if ( (int)XblaGetConsoleId(v14) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring(a1, (_WORD *)v14[0]);
          if ( v14[0] )
            wil::details::FreeProcessHeap(v14[0], v5);
          return a1;
        }
      }
      if ( v14[0] )
        wil::details::FreeProcessHeap(v14[0], v4);
    }
    else
    {
      *a2 = 1;
    }
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15) = 0;
  v18 = si128;
  LOWORD(Src[0]) = 0;
  *(_OWORD *)v13 = *(_OWORD *)&off_1802E6F00;
  *(_OWORD *)v14 = *(_OWORD *)&off_1802E6F10;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              v14,
              (unsigned __int64)v13,
              (__int64)Src) >= 0
    && (std::wstring::operator=((char *)&v15, (char *)Src),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v15)) )
  {
    v6 = Src;
    if ( v18.m128i_i64[1] >= 8uLL )
      v6 = (char **)Src[0];
    *(_QWORD *)v13 = v6;
    *(_QWORD *)&v13[2] = v18.m128i_i64[0];
    *(_OWORD *)v14 = *(_OWORD *)&off_1802E6F20;
    *(_OWORD *)v19 = *(_OWORD *)&off_1802DF878;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int64)v19,
           (__m128i *)v14,
           (__int64)v13,
           0);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x256,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  else
  {
    *(_OWORD *)v19 = *(_OWORD *)&off_1802E6F20;
    *(_OWORD *)v13 = *(_OWORD *)&off_1802DF878;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                v13,
                (unsigned __int64)v19,
                (__int64)&v15) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v15) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v19, 0);
      std::wstring::operator=((__int64)&v15, (__int64)GuidString);
      std::wstring::_Tidy_deallocate((char **)v19);
      v9 = &v15;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (__int128 *)v15;
      *(_QWORD *)v13 = v9;
      *(_QWORD *)&v13[2] = si128.m128i_i64[0];
      *(_OWORD *)v19 = *(_OWORD *)v13;
      *(_OWORD *)v13 = *(_OWORD *)&off_1802E6F20;
      *(_OWORD *)v14 = *(_OWORD *)&off_1802DF878;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v14,
              (__m128i *)v13,
              (__int64)v19,
              0);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v15) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x26B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007000BLL);
        __debugbreak();
      }
    }
  }
  *(_OWORD *)a1 = v15;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  *((__m128i *)a1 + 1) = si128;
  si128 = v11;
  LOWORD(v15) = 0;
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate((char **)&v15);
  return a1;
}
