/*
 * XREFs of _lambda_30aeaa8736ca7a7189f987d5a899bfa0_::operator() @ 0x1802A4B0C
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A4E60 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DCEC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x1802A4D50 (--R-$_Func_class@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_30aeaa8736ca7a7189f987d5a899bfa0_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  wil *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __m128i v12; // rax
  __int64 v13; // rax
  __m128i v14; // [rsp+20h] [rbp-168h] BYREF
  __m128i v15; // [rsp+30h] [rbp-158h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-148h]
  _BYTE v17[16]; // [rsp+50h] [rbp-138h] BYREF
  __int64 v18; // [rsp+60h] [rbp-128h] BYREF
  char *v19[4]; // [rsp+150h] [rbp-38h] BYREF

  v16 = a1;
  v3 = *a1;
  try
  {
    v4 = (_QWORD *)std::_Func_class<std::wstring,>::operator()();
    v5 = v4[2];
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v14.m128i_i64[0] = (__int64)v4;
    v14.m128i_i64[1] = v5;
    v15.m128i_i64[0] = a2;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a2 + 2 * v6) );
    v15.m128i_i64[1] = v6;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v3, (__int128 *)v15.m128i_i8, &v14);
    std::wstring::_Tidy_deallocate(v19);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v17);
    v9 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v18, (__int64)L"Error: 0x");
    v10 = std::wostream::operator<<(v9, std::hex);
    std::wostream::operator<<(v10, v8);
    v11 = *v16;
    v12.m128i_i64[0] = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                         (__int64)v17,
                         (__int64)v19);
    v12.m128i_i64[1] = *(_QWORD *)(v12.m128i_i64[0] + 16);
    if ( *(_QWORD *)(v12.m128i_i64[0] + 24) >= 8uLL )
      v12.m128i_i64[0] = *(_QWORD *)v12.m128i_i64[0];
    v15 = v12;
    v14.m128i_i64[0] = a2;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(a2 + 2 * v13) );
    v14.m128i_i64[1] = v13;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v11, (__int128 *)v14.m128i_i8, &v15);
    std::wstring::_Tidy_deallocate(v19);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v17);
  }
}
