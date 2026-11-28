/*
 * XREFs of ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x180248F90
 * Callers:
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x18024919C (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800EF1B0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     swprintf_s @ 0x18014A5DC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
        unsigned __int64 *Src,
        __m128i *a2,
        __int16 a3)
{
  unsigned int v3; // edi
  char *v5; // rax
  __int16 v6; // cx
  const wchar_t *v7; // r8
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __m128i v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[4]; // [rsp+30h] [rbp-19h] BYREF
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+27h]
  __int16 v17; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  std::wstring::wstring(Format, a2);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v5 = std::wstring::back(Format);
    v6 = 88;
  }
  else
  {
    if ( *((_WORD *)Src + 16) != 2 )
      goto LABEL_6;
    v5 = std::wstring::back(Format);
    v6 = 111;
  }
  *(_WORD *)v5 = v6;
LABEL_6:
  v7 = (const wchar_t *)Format;
  if ( Format[3] >= (wchar_t *)8 )
    v7 = Format[0];
  v8 = swprintf_s(Buffer, 0x15uLL, v7, v3);
  if ( v8 != -1 )
  {
    v12.m128i_i64[0] = (__int64)Buffer;
    v12.m128i_i64[1] = v8;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v9, v10);
  }
  std::wstring::_Tidy_deallocate((char **)Format);
  return Src;
}
