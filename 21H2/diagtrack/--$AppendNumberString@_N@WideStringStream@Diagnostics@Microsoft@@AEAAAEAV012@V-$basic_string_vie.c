/*
 * XREFs of ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A4004
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18002C4B4 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A3FC4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800EEFC0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     swprintf_s @ 0x180149CFC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        unsigned __int64 *Src,
        __m128i *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // r8
  int v9; // eax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v13; // rax
  __int16 v14; // cx
  __m128i v15; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[4]; // [rsp+30h] [rbp-19h] BYREF
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+70h] [rbp+27h]
  __int16 v20; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  std::wstring::wstring(Format, a2);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v13 = (__int16 *)std::wstring::back(Format, v5, v6, v7);
    v14 = 88;
  }
  else
  {
    if ( *((_WORD *)Src + 16) != 2 )
      goto LABEL_3;
    v13 = (__int16 *)std::wstring::back(Format, v5, v6, v7);
    v14 = 111;
  }
  *v13 = v14;
LABEL_3:
  v8 = (const wchar_t *)Format;
  if ( Format[3] >= (wchar_t *)8 )
    v8 = Format[0];
  v9 = swprintf_s(Buffer, 0x15uLL, v8, v3);
  if ( v9 != -1 )
  {
    v15.m128i_i64[0] = (__int64)Buffer;
    v15.m128i_i64[1] = v9;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v15, v10, v11);
  }
  std::wstring::_Tidy_deallocate((char **)Format);
  return Src;
}
