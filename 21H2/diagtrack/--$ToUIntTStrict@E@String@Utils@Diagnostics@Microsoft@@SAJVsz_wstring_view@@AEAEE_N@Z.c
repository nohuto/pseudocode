/*
 * XREFs of ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAEE_N@Z @ 0x1800DA2B8
 * Callers:
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x1800D9B84 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(const wchar_t **a1, _BYTE *a2)
{
  const wchar_t *v3; // rsi
  const wchar_t *v4; // rbx
  int i; // eax
  unsigned __int64 v6; // rbx
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  v4 = *a1;
  for ( i = _o_isspace(**a1); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno() = 0;
    v6 = wcstoull(v3, &EndPtr, 0);
    if ( *EndPtr )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x94,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0xD);
    }
    else if ( *(_DWORD *)_o__errno() == 34 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0x216);
    }
    else
    {
      *(_DWORD *)_o__errno() = 0;
      if ( v6 > 0xFF )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA1,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                 (const char *)0x216);
      }
      else
      {
        *a2 = v6;
        return 0LL;
      }
    }
  }
}
