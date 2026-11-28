/*
 * XREFs of ??8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z @ 0x180251A48
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1802520D8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProxyOptions::operator==(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rbx
  unsigned __int16 *v4; // r8
  __int64 v5; // r11
  unsigned __int16 *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // r11
  unsigned __int16 *v9; // r8
  _QWORD *v10; // rcx

  v2 = 0;
  v3 = a1;
  if ( *(_BYTE *)(a1 + 104) == *(_BYTE *)(a2 + 104) )
  {
    v4 = (unsigned __int16 *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v4 = *(unsigned __int16 **)a2;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      a1 = *(_QWORD *)a1;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(a1, *(_QWORD *)(v3 + 16), v4, *(_QWORD *)(a2 + 16))
      && *(_DWORD *)(v3 + 32) == *(_DWORD *)(v5 + 32) )
    {
      v6 = (unsigned __int16 *)(v5 + 40);
      v7 = (_QWORD *)(v3 + 40);
      if ( *(_QWORD *)(v5 + 64) >= 8uLL )
        v6 = *(unsigned __int16 **)v6;
      if ( *(_QWORD *)(v3 + 64) >= 8uLL )
        v7 = (_QWORD *)*v7;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v7, *(_QWORD *)(v3 + 56), v6, *(_QWORD *)(v5 + 56)) )
      {
        v9 = (unsigned __int16 *)(v8 + 72);
        v10 = (_QWORD *)(v3 + 72);
        if ( *(_QWORD *)(v8 + 96) >= 8uLL )
          v9 = *(unsigned __int16 **)v9;
        if ( *(_QWORD *)(v3 + 96) >= 8uLL )
          v10 = (_QWORD *)*v10;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v10, *(_QWORD *)(v3 + 88), v9, *(_QWORD *)(v8 + 88)) )
          return 1;
      }
    }
  }
  return v2;
}
