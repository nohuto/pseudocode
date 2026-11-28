/*
 * XREFs of ??$WriteInfoElement@_N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_N_N@Z @ 0x18027EF4C
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18028095C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18028095C.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800222E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CE58 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DC18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DD70 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A41B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<bool>(__int64 a1, __m128i *a2, __m128i *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __m128i v8; // [rsp+20h] [rbp-61h] BYREF
  __m128i v9; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-41h] BYREF
  char *v11[6]; // [rsp+50h] [rbp-31h] BYREF
  char *v12[4]; // [rsp+80h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11);
  v9 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v10, (__int128 *)v9.m128i_i8);
  v8.m128i_i64[0] = (__int64)L"name";
  v8.m128i_i64[1] = 4LL;
  v9 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v10, &v8, &v9);
  v6 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str((__int64)v11, (__int64)v12);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8.m128i_i64[0] = (__int64)v6;
  v8.m128i_i64[1] = v7;
  v9.m128i_i64[0] = (__int64)L"value";
  v9.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v10, &v9, &v8);
  std::wstring::_Tidy_deallocate(v12);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v10);
  std::wstring::_Tidy_deallocate(v11);
}
