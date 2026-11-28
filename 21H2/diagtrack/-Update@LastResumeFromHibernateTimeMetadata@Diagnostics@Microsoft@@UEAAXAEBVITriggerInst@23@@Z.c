/*
 * XREFs of ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801E50C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059AC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180027B50 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BED90 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-38h]
  __m128i v10; // [rsp+50h] [rbp-30h] BYREF
  __m128i v11; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp-10h] BYREF
  int v13; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v16; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v17; // [rsp+B8h] [rbp+38h] BYREF

  v9 = 0;
  v2 = (__int64 *)((char *)a2 + 8);
  v10.m128i_i64[1] = 4LL;
  v8 = (_QWORD *)((char *)a2 + 8);
  v10.m128i_i64[0] = (__int64)L"data";
  JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v7, (__int64)&v8, &v10);
  v10.m128i_i64[1] = 11LL;
  v10.m128i_i64[0] = (__int64)L"TargetState";
  JsonBuilder::find<>(v2, (__int64)&v8, (__int64)v7, &v10);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v11.m128i_i64[1] = 14LL;
  v11.m128i_i64[0] = (__int64)L"EffectiveState";
  JsonBuilder::find<>(v2, (__int64)&v10, (__int64)v7, &v11);
  if ( !v10.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v11.m128i_i64[1] = 13LL;
  v11.m128i_i64[0] = (__int64)L"WakeFromState";
  JsonBuilder::find<>(v2, (__int64)&v12, (__int64)v7, &v11);
  if ( !v13 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v8 + 4LL * v9, (unsigned __int64 *)&SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2], &v16) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v12 + 4 * v4, &v17) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( (SystemTimeAsFileTime != 6LL || v16 != 5) && v17 == 5 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1026LL) )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_1803389CC,
      v5,
      v6,
      (__int64)&SystemTimeAsFileTime);
  }
}
