/*
 * XREFs of ?EscapeString@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUIUriEscapeStatics@Foundation@Windows@@PBG@Z @ 0x101E74DB
 * Callers:
 *     ?CreateAppLaunchUriFromComponents@@YG?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PBG00@Z @ 0x101E7274 (-CreateAppLaunchUriFromComponents@@YG-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

HSTRING __fastcall EscapeString(HSTRING a1, int a2, const WCHAR *a3)
{
  int v4; // edi
  void *v5; // eax
  WCHAR *StringRawBuffer; // esi
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-4Ch]
  unsigned int v10; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-48h]
  const char *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  PCWSTR v16[2]; // [esp+18h] [ebp-34h] BYREF
  HSTRING string; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING_HEADER v18; // [esp+24h] [ebp-28h] BYREF
  int v19; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  string = a1;
  v16[0] = a3;
  std::wstring::wstring(a1);
  v19 = 0;
  v16[1] = (PCWSTR)1;
  if ( a3 )
  {
    string = 0;
    v19 = 1;
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, v16, (const unsigned __int16 *)a1, v9, v11);
    LOBYTE(v19) = 2;
    WindowsDeleteString(string);
    string = 0;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)a2 + 28))(
                   *(_DWORD *)(*(_DWORD *)a2 + 28),
                   a2,
                   *(_DWORD *)(v4 + 20),
                   &string);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
        v5,
        v10,
        v12,
        v13);
    LOBYTE(v19) = 1;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0);
    v7 = std::char_traits<unsigned short>::length(StringRawBuffer);
    std::wstring::assign(a1, (int)a1, StringRawBuffer, v7);
    WindowsDeleteString(string);
  }
  return a1;
}
