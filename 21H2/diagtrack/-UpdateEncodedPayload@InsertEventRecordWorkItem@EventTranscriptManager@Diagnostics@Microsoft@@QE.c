/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180271734
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180266268 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002BA00 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18007B3F8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081414 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800E02C0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800E2040 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800E22F0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800E22F0.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800E2E34 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180136724 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180136724.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18013CF8C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180273064 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  const void **v7; // rax
  const void **v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  size_t v14; // r15
  char **v15; // rax
  char **v16; // rcx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rsi
  char **v19; // rdx
  __int128 *v20; // rdx
  __int128 v21; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  char *v23[2]; // [rsp+50h] [rbp-B8h] BYREF
  size_t v24; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v25; // [rsp+68h] [rbp-A0h]
  char *v26[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h]
  char *v28[4]; // [rsp+90h] [rbp-78h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    v5 = a1 + 54;
    v6 = a1[56];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v21 = v5;
    *((_QWORD *)&v21 + 1) = v6;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v28, (__int64)&v21);
    v7 = std::operator+<char>((const void **)Src, "\"", v28);
    std::operator+<char>((__int64)v26, v7, "\":\"");
    std::string::_Tidy_deallocate(Src);
    v8 = (const void **)(a1 + 6);
    v9 = std::string::find(a1 + 6, v26, 0LL);
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v11 = v27 + v9;
      LOBYTE(v10) = 34;
      v12 = std::string::find(a1 + 6, v10, v27 + v9);
      v13 = v12;
      v14 = -1LL;
      if ( v12 == -1 || v12 == a1[8] - 1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x163,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::string::_Tidy_deallocate(v26);
        std::string::_Tidy_deallocate(v28);
        return 2147942487LL;
      }
      else
      {
        v21 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v23, (__int64)&v21);
        v15 = v23;
        if ( v25 >= 0x10 )
          v15 = (char **)v23[0];
        if ( *(_BYTE *)v15 == 123 )
        {
          v16 = v23;
          if ( v25 >= 0x10 )
            v16 = (char **)v23[0];
          if ( *((_BYTE *)v16 + v24 - 1) == 125 )
          {
            --v11;
            ++v13;
          }
        }
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v21) = 0;
        std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)(a1 + 6), v13);
        if ( a1[8] - v13 != -1LL )
          v14 = a1[8] - v13;
        v17 = a1 + 6;
        if ( a1[9] >= 0x10uLL )
          v17 = *v8;
        std::string::assign((char **)&v21, (char *)v17 + v13, v14);
        v18 = v11 + a1[8] + v24 - v13;
        std::string::resize(v8, v11);
        std::string::reserve(v8, v18);
        v19 = v23;
        if ( v25 >= 0x10 )
          v19 = (char **)v23[0];
        std::string::append(v8, v19, v24);
        v20 = &v21;
        if ( si128.m128i_i64[1] >= 0x10uLL )
          v20 = (__int128 *)v21;
        std::string::append(v8, v20, si128.m128i_u64[0]);
        std::string::_Tidy_deallocate((char **)&v21);
        std::string::_Tidy_deallocate(v23);
        std::string::_Tidy_deallocate(v26);
        std::string::_Tidy_deallocate(v28);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)0x80070057LL);
      std::string::_Tidy_deallocate(v26);
      std::string::_Tidy_deallocate(v28);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
