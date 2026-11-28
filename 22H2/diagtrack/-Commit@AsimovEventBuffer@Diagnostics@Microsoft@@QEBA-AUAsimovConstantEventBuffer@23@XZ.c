/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800D3C24
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18004C4EC (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800D30DC (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800222E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18004CDD8 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004CED0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C358 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18007B404 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081604 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2368 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800D2BC8 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D2F2C (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D4074 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D4094 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800D41AC (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010806C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801393CC (--1DeflateStream@@QEAA@XZ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180139B54 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x18017092C (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  char v8; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // rax
  _WORD *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  unsigned int v21; // edx
  __int64 v22; // r8
  char **v23; // rax
  char **v24; // rax
  char **v25; // rax
  char **v26; // rax
  _QWORD *v27; // rax
  size_t v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // rcx
  char **v31; // rax
  char **v32; // rax
  char **v33; // rax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  _BYTE v38[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v39; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  _OWORD v41[2]; // [rsp+100h] [rbp+0h] BYREF
  char *Src[4]; // [rsp+120h] [rbp+20h] BYREF
  char *v43[4]; // [rsp+140h] [rbp+40h] BYREF
  char *v44[4]; // [rsp+160h] [rbp+60h] BYREF
  char *v45[6]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v37 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
LABEL_11:
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v10 = (__int64)SystemTimeAsFileTime[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v45);
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    LOBYTE(v41[0]) = 1;
    *(_DWORD *)((char *)v41 + 2) = 2;
    WORD3(v41[0]) = 32;
    *((_QWORD *)&v41[0] + 1) = 20LL;
    v13 = a1 + 136;
    v14 = *((_QWORD *)a1 + 19);
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v39.m128i_i64[0] = (__int64)v13;
    v39.m128i_i64[1] = v14;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v45, &v39, v11, v12);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_");
    v39 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v39);
    v39 = (__m128i)v41[0];
    v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, &v39);
    v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, v10);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_");
    v21 = dword_1803921E0++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, v21, v22);
    v23 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v45, (__int64)&v39);
    v24 = std::wstring::append(v23, L".defl");
    std::wstring::wstring((__int64)v44, (__int64)v24);
    std::wstring::_Tidy_deallocate((char **)&v39);
    v25 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v45, (__int64)v41);
    v26 = std::wstring::append(v25, L".header");
    std::wstring::wstring((__int64)v43, (__int64)v26);
    std::wstring::_Tidy_deallocate((char **)v41);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, Src);
    std::string::append(Src, "\r\n", 2uLL);
    v27 = (_QWORD *)std::to_string(&v39, *a1);
    v28 = v27[2];
    if ( v27[3] >= 0x10uLL )
      v27 = (_QWORD *)*v27;
    std::string::append(Src, v27, v28);
    std::string::_Tidy_deallocate((char **)&v39);
    v29 = a1 + 96;
    v30 = *((_QWORD *)a1 + 14);
    if ( *((_QWORD *)a1 + 15) >= 0x10uLL )
      v29 = (_QWORD *)*v29;
    v39.m128i_i64[0] = (__int64)v29;
    v39.m128i_i64[1] = v30;
    v31 = v44;
    if ( v44[3] >= (char *)8 )
      v31 = (char **)v44[0];
    *(_QWORD *)&v41[0] = v31;
    *((char **)&v41[0] + 1) = v44[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v41, &v39);
    v32 = Src;
    if ( Src[3] >= (char *)0x10 )
      v32 = (char **)Src[0];
    v39.m128i_i64[0] = (__int64)v32;
    v39.m128i_i64[1] = (__int64)Src[2];
    v33 = v43;
    if ( v43[3] >= (char *)8 )
      v33 = (char **)v43[0];
    *(_QWORD *)&v41[0] = v33;
    *((char **)&v41[0] + 1) = v43[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v41, &v39);
    std::string::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v43);
    std::wstring::_Tidy_deallocate(v44);
    std::wstring::_Tidy_deallocate(v45);
    goto LABEL_9;
  }
  v35 = 0LL;
  v36 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v5 = (_QWORD *)DeflateStream::Finish(v4, &v39);
    std::vector<enum gsl::byte>::operator=(&v35, v5);
    if ( v39.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v39.m128i_i64[0], (const struct std::nothrow_t *)(v40 - v39.m128i_i64[0]));
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v38);
    v39 = *(__m128i *)gslp::container_to_bytes<std::string>((__int64 *)v41, (__int64)(a1 + 96), v6);
    DeflateStream::AddData((DeflateStream *)v38);
    v7 = (_QWORD *)DeflateStream::Finish(v38, &v39);
    std::vector<enum gsl::byte>::operator=(&v35, v7);
    if ( v39.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v39.m128i_i64[0], (const struct std::nothrow_t *)(v40 - v39.m128i_i64[0]));
    DeflateStream::~DeflateStream((DeflateStream *)v38);
  }
  if ( *((_QWORD *)a1 + 19) )
    goto LABEL_11;
LABEL_9:
  *(_BYTE *)a2 = a1[40];
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, (_QWORD *)(a2 + 8));
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  *(_OWORD *)(a2 + 72) = v35;
  *(_QWORD *)(a2 + 88) = v36;
  v35 = 0LL;
  v36 = 0LL;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    (__int64 *)(a2 + 112),
    (_QWORD *)a1 + 10,
    v8);
  return a2;
}
