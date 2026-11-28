/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800404AC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800403E0 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040A14 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180040A3C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A6C (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041400 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180041F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099C10 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CE58 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18009D938 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DC18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DD70 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DDA4 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800BEF28 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBE10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012E338 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013C114 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int128 *v8; // r8
  __int128 *v9; // rdx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // [rsp+20h] [rbp-308h] BYREF
  _BYTE v18[24]; // [rsp+28h] [rbp-300h] BYREF
  __int128 v19; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 *v20; // [rsp+50h] [rbp-2D8h]
  _BYTE v21[24]; // [rsp+58h] [rbp-2D0h] BYREF
  __int128 v22; // [rsp+70h] [rbp-2B8h]
  __int128 v23; // [rsp+80h] [rbp-2A8h]
  __int128 v24; // [rsp+90h] [rbp-298h]
  __int128 v25; // [rsp+A0h] [rbp-288h]
  __int128 v26; // [rsp+B0h] [rbp-278h]
  __int128 v27; // [rsp+C0h] [rbp-268h]
  __int128 v28; // [rsp+D0h] [rbp-258h]
  __int128 v29; // [rsp+E0h] [rbp-248h]
  __int128 v30; // [rsp+F0h] [rbp-238h]
  __int128 v31; // [rsp+100h] [rbp-228h]
  __int128 v32; // [rsp+110h] [rbp-218h]
  void **v33; // [rsp+120h] [rbp-208h] BYREF
  void *lpMem; // [rsp+128h] [rbp-200h]
  int v35; // [rsp+130h] [rbp-1F8h]
  int v36; // [rsp+134h] [rbp-1F4h]
  char v37; // [rsp+138h] [rbp-1F0h]
  const char *v38; // [rsp+140h] [rbp-1E8h]
  __int64 v39; // [rsp+148h] [rbp-1E0h]
  int v40; // [rsp+150h] [rbp-1D8h]
  char v41; // [rsp+158h] [rbp-1D0h]
  _BYTE v42[32]; // [rsp+160h] [rbp-1C8h] BYREF
  void **v43; // [rsp+180h] [rbp-1A8h]
  char v44[8]; // [rsp+198h] [rbp-190h] BYREF
  __int128 v45; // [rsp+1A0h] [rbp-188h] BYREF
  __int128 v46; // [rsp+1B0h] [rbp-178h] BYREF
  __int128 v47; // [rsp+1C0h] [rbp-168h] BYREF
  __int128 v48; // [rsp+1D0h] [rbp-158h] BYREF
  __int128 v49; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v50; // [rsp+1F0h] [rbp-138h] BYREF
  __int128 v51; // [rsp+200h] [rbp-128h] BYREF
  __int128 v52; // [rsp+210h] [rbp-118h] BYREF
  __int128 v53; // [rsp+220h] [rbp-108h] BYREF
  __int128 v54; // [rsp+230h] [rbp-F8h] BYREF
  __int128 v55; // [rsp+240h] [rbp-E8h] BYREF
  _BYTE v56[16]; // [rsp+250h] [rbp-D8h] BYREF
  __int128 v57; // [rsp+260h] [rbp-C8h] BYREF
  _BYTE v58[16]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v59; // [rsp+280h] [rbp-A8h] BYREF
  _BYTE v60[16]; // [rsp+290h] [rbp-98h] BYREF
  __int128 v61; // [rsp+2A0h] [rbp-88h] BYREF
  __int128 v62; // [rsp+2B0h] [rbp-78h] BYREF
  char *v63[4]; // [rsp+2C0h] [rbp-68h] BYREF
  char *v64[4]; // [rsp+2E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v42);
    *(_QWORD *)&v22 = L"scenario";
    *((_QWORD *)&v22 + 1) = 8LL;
    v45 = v22;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v18, v44, &v45);
    v4 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 96LL))(
                      *(_QWORD *)(a1 + 56),
                      v60);
    *(_QWORD *)&v23 = L"id";
    *((_QWORD *)&v23 + 1) = 2LL;
    v46 = v4;
    v61 = v23;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v18, &v61, &v46);
    LOBYTE(v5) = 1;
    v6 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v64, a1 + 12, v5);
    v7 = v6[2];
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v24 = v6;
    *((_QWORD *)&v24 + 1) = v7;
    *(_QWORD *)&v25 = L"instanceId";
    *((_QWORD *)&v25 + 1) = 10LL;
    v62 = v24;
    v47 = v25;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v18, &v47, &v62);
    std::wstring::_Tidy_deallocate(v64);
    if ( *(_BYTE *)(a1 + 72) )
    {
      *(_QWORD *)&v26 = L"1";
      *((_QWORD *)&v26 + 1) = 1LL;
      *(_QWORD *)&v27 = L"apidriven";
      *((_QWORD *)&v27 + 1) = 9LL;
      v48 = v26;
      v49 = v27;
      v8 = &v48;
      v9 = &v49;
    }
    else
    {
      *(_QWORD *)&v28 = L"0";
      *((_QWORD *)&v28 + 1) = 1LL;
      *(_QWORD *)&v29 = L"apidriven";
      *((_QWORD *)&v29 + 1) = 9LL;
      v50 = v28;
      v51 = v29;
      v8 = &v50;
      v9 = &v51;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v18, v9, v8);
    *(_QWORD *)&v19 = L"triggers";
    *((_QWORD *)&v19 + 1) = 8LL;
    v52 = v19;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v56, v44, &v52);
    lpMem = 0LL;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = "\r\n";
    v39 = 2LL;
    v40 = 2;
    v41 = 0;
    v33 = &UtcJsonRenderer::`vftable';
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
    v11 = (_QWORD *)*v10;
    v17 = (_QWORD *)*v10;
    while ( v11 != v10 )
    {
      v12 = (__int64 *)v11[5];
      v20 = v12;
      v13 = (__int64 *)v11[6];
      while ( v12 != v13 )
      {
        *(_QWORD *)&v30 = L"trigger";
        *((_QWORD *)&v30 + 1) = 7LL;
        v53 = v30;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v42, v21, &v53);
        v14 = *v12;
        if ( *((_BYTE *)v12 + 16) )
        {
          JsonRenderer::Render(&v33, &v19, v14 + 8);
          v31 = v19;
          v54 = v19;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v63, &v54);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v21, v63);
          std::wstring::_Tidy_deallocate(v63);
        }
        else
        {
          v55 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v14, v60);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v21, &v55);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v21);
        v12 += 3;
        v20 = v12;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v17);
      v11 = v17;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v56);
    *(_QWORD *)&v32 = L"metadata_elements";
    *((_QWORD *)&v32 + 1) = 17LL;
    v57 = v32;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v58, v44, &v57);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      *(&xmmword_180392D50 + 1),
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v42);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v58);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v18);
    v59 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile((__int64)v42, &v59);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v44);
    v43 = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v42);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v15);
  }
  return result;
}
