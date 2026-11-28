/*
 * XREFs of ??$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@H@Z @ 0x18005FBBC
 * Callers:
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005FA20 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180128138 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800EF1B0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     swprintf_s @ 0x18014A5DC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<int>(
        unsigned __int64 *Src,
        __m128i *a2,
        unsigned int a3)
{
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
  v9 = swprintf_s(Buffer, 0x15uLL, v8, a3);
  if ( v9 != -1 )
  {
    v15.m128i_i64[0] = (__int64)Buffer;
    v15.m128i_i64[1] = v9;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v15, v10, v11);
  }
  std::wstring::_Tidy_deallocate((char **)Format);
  return Src;
}
