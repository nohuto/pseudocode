/*
 * XREFs of ??$WriteInfoElement@PEA_W@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBQEA_W_N@Z @ 0x180280C58
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18028278C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18028278C.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18028D810 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180022314 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CC68 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DA28 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DB80 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<wchar_t *>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  _WORD **v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __m128i v9; // [rsp+20h] [rbp-61h] BYREF
  __m128i v10; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-41h] BYREF
  char *Src[6]; // [rsp+50h] [rbp-31h] BYREF
  char *v13[4]; // [rsp+80h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, *v6);
  v10 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v11, (__int128 *)v10.m128i_i8);
  v9.m128i_i64[0] = (__int64)L"name";
  v9.m128i_i64[1] = 4LL;
  v10 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v9, &v10);
  v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v13);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v9.m128i_i64[0] = (__int64)v7;
  v9.m128i_i64[1] = v8;
  v10.m128i_i64[0] = (__int64)L"value";
  v10.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v10, &v9);
  std::wstring::_Tidy_deallocate(v13);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v11);
  std::wstring::_Tidy_deallocate(Src);
}
