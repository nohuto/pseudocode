/*
 * XREFs of _lambda_75743fd958269303c2a0b531a3e85e10_::operator() @ 0x18027F184
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFile_const_&_::_Do_call @ 0x180281740 (std--_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFil_ea_180281740.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A40 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800942CC (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800946C4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800953C0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180095454 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CE58 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DC18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DD70 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x180280880 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
bool __fastcall lambda_75743fd958269303c2a0b531a3e85e10_::operator()(__int64 a1, const struct AutoFindFile *a2)
{
  struct Microsoft::Diagnostics::XmlWriterFacade *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *FullFilePath; // rax
  char *v7; // rax
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx
  char v11; // cl
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  char *v14; // rax
  unsigned __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __m128i v19; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v21[240]; // [rsp+40h] [rbp-168h] BYREF
  __m128i v22[2]; // [rsp+130h] [rbp-78h] BYREF
  __m128i v23[2]; // [rsp+150h] [rbp-58h] BYREF
  char *v24[4]; // [rsp+170h] [rbp-38h] BYREF

  v4 = *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    v19.m128i_i64[0] = (__int64)L"directory";
    v19.m128i_i64[1] = 9LL;
    v22[0] = v19;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v19, (__int128 *)v22[0].m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v20);
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v5 = (_QWORD *)*v5;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v21,
      (__int64)v5,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v23);
    v7 = std::wstring::substr(
           FullFilePath,
           v22[0].m128i_i8,
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL),
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = *((_QWORD *)v7 + 2);
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v21, (__int64)v7, v8);
    std::wstring::_Tidy_deallocate((char **)v22);
    std::wstring::_Tidy_deallocate((char **)v23);
    v9 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                     (__int64)v20,
                     (__int64)v24);
    v10 = v9[2];
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v23[0].m128i_i64[0] = (__int64)v9;
    v23[0].m128i_i64[1] = v10;
    v22[0].m128i_i64[0] = (__int64)L"name";
    v22[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v19, v22, v23);
    std::wstring::_Tidy_deallocate(v24);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    v11 = v19.m128i_i8[8];
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL) )
      v11 = 1;
    v19.m128i_i8[8] = v11;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v20);
  }
  else
  {
    v22[0].m128i_i64[0] = (__int64)L"file";
    v22[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v19, (__int128 *)v22[0].m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v20);
    v12 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v12 = (_QWORD *)*v12;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v21,
      (__int64)v12,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    v13 = AutoFindFile::getFullFilePath((__int64)a2, v22);
    v14 = std::wstring::substr(v13, (char *)v24, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = *((_QWORD *)v14 + 2);
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(char **)v14;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v21, (__int64)v14, v15);
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate((char **)v22);
    v16 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v20,
                      (__int64)v24);
    v17 = v16[2];
    if ( v16[3] >= 8uLL )
      v16 = (_QWORD *)*v16;
    v22[0].m128i_i64[0] = (__int64)v16;
    v22[0].m128i_i64[1] = v17;
    v23[0].m128i_i64[0] = (__int64)L"name";
    v23[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v19, v23, v22);
    std::wstring::_Tidy_deallocate(v24);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    ++**(_DWORD **)(a1 + 16);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v20);
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v19);
  return **(_DWORD **)(a1 + 16) < **(_DWORD **)(a1 + 24);
}
