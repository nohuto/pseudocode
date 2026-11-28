/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x18009DAB4
 * Callers:
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18009D938 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     _lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator() @ 0x18027F070 (_lambda_3f29b6ba9ed46f649fd7be50ef18a799_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180280338 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18028095C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18028095C.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18028B9E0 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028FE60 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CE58 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DC18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DDA4 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _QWORD *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  char **v11; // rax
  __m128i v12; // [rsp+20h] [rbp-61h] BYREF
  __m128i v13; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-41h] BYREF
  char *v15[4]; // [rsp+50h] [rbp-31h] BYREF
  char *Src[4]; // [rsp+70h] [rbp-11h] BYREF
  int v17; // [rsp+90h] [rbp+Fh]
  __int64 v18; // [rsp+98h] [rbp+17h]

  std::wstring::wstring(Src, word_1802F2BE8);
  v17 = 0x200000;
  v18 = 0LL;
  v10 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v12.m128i_i64[0] = (__int64)a4;
  v12.m128i_i64[1] = v10;
  v13 = v12;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v13, v8, v9);
  v13 = *a2;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v14, a1 + 56, &v13);
  v12.m128i_i64[0] = (__int64)L"name";
  v12.m128i_i64[1] = 4LL;
  v13 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v14, &v12, &v13);
  std::wstring::wstring((__int64)v15, (__int64)Src);
  v11 = v15;
  if ( v15[3] >= (char *)8 )
    v11 = (char **)v15[0];
  v12.m128i_i64[0] = (__int64)v11;
  v12.m128i_i64[1] = (__int64)v15[2];
  v13.m128i_i64[0] = (__int64)L"value";
  v13.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v14, &v13, &v12);
  std::wstring::_Tidy_deallocate(v15);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v14);
  std::wstring::_Tidy_deallocate(Src);
}
