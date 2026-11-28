/*
 * XREFs of sub_1803C1380 @ 0x1803C1380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_1802403CC @ 0x1802403CC (sub_1802403CC.c)
 *     sub_1803C0160 @ 0x1803C0160 (sub_1803C0160.c)
 *     sub_1803C01A4 @ 0x1803C01A4 (sub_1803C01A4.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 *     sub_1803C15FC @ 0x1803C15FC (sub_1803C15FC.c)
 *     sub_1803C16E8 @ 0x1803C16E8 (sub_1803C16E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803C1380(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &stru_18061F048, &ppv);
  v3 = (HWND)a1[1];
  LocalFree(a1);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    LODWORD(v11[0]) = 0;
    sub_1803C01A4((__int64)ppv, v11);
    v6 = (unsigned int)v11[0];
    if ( LODWORD(v11[0]) )
    {
      if ( sub_1803C0160((char)v11[0]) )
      {
        v11[0] = 0LL;
        v7 = sub_1801ECAA8((__int64)v3, &stru_180637128, &stru_180635DA8, v11);
        v8 = v7;
        if ( v7 < 0 )
        {
          if ( v7 == -2147023636 )
            sub_1802403CC((int)v3);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v11[0] + 24LL))(
                 v11[0],
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v11[0] )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      }
      else
      {
        v8 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
               (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
               0,
               0LL,
               v3);
      }
    }
    else
    {
      v8 = -2147024674;
    }
    if ( v8 && v8 != -2147023673 )
      sub_1803C16E8(v8, ppv, v3);
    sub_1803C15FC(v8, ppv, v6);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AA30, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  sub_180006170((__int64 *)&ppv);
  return 0LL;
}
