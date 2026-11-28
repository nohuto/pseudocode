/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800251F0
 * Callers:
 *     ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180025140 (-Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180006518 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x180025374 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180027220 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  char *v2; // rbx
  char **v3; // rdx
  char *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  char *Src[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v12 = 0;
  v9 = *(_OWORD *)&off_1802DB578;
  if ( !(unsigned __int8)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(*(&xmmword_180394D70 + 1), &v9, Src) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
    JUMPOUT(0x18002536ALL);
  }
  v2 = (char *)this + 24;
  v3 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = (char **)Src[0];
  v4 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v4 = *(char **)v2;
  if ( *((_QWORD *)this + 5) != si128.m128i_i64[0] || (unsigned int)std::_WChar_traits<wchar_t>::compare(v4, v3) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime;
    std::wstring::operator=((char *)this + 24, Src);
  }
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18038C240 & 0x402) != 0
    && (qword_18038C248 & 0x402) == qword_18038C248 )
  {
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v2 = *(char **)v2;
    SystemTimeAsFileTime = (_FILETIME)v2;
    *(_QWORD *)&v9 = *((_QWORD *)this + 2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
      v5,
      byte_180338528,
      v6,
      v7,
      (__int64)&v9,
      (const wchar_t **)&SystemTimeAsFileTime);
  }
  std::wstring::_Tidy_deallocate(Src);
}
