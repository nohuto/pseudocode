/*
 * XREFs of ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEA_KE_N@Z @ 0x180169CC0
 * Callers:
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x180169C8C (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(
        const wchar_t **a1,
        unsigned __int64 *a2)
{
  const wchar_t *v3; // rdi
  const wchar_t *v4; // rbx
  int i; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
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
    *(_DWORD *)_o__errno(v7, v6, v8) = 0;
    v11 = wcstoull(v3, &EndPtr, 0);
    if ( *EndPtr )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x94,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0xD);
    }
    else if ( *(_DWORD *)_o__errno(EndPtr, v10, v12) == 34 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0x216);
    }
    else
    {
      *(_DWORD *)_o__errno(v14, v13, v15) = 0;
      *a2 = v11;
      return 0LL;
    }
  }
}
