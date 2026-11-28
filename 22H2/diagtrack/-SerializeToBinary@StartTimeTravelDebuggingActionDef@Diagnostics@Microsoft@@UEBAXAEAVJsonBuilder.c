/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180283B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036070 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18004CDD8 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004CED0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2368 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D4094 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180138850 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801393CC (--1DeflateStream@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801E5808 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        void (__fastcall ***a4)(_QWORD, char **, __int64 *))
{
  void (__fastcall **v8)(_QWORD, char **, __int64 *); // rax
  void **v9; // rdx
  char *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 *v13; // rax
  __int64 v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[128]; // [rsp+70h] [rbp-90h] BYREF
  void *v18[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v19; // [rsp+108h] [rbp+8h]
  char *v20[4]; // [rsp+110h] [rbp+10h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v14);
  std::wstring::wstring((__int64)v18, a1 + 104);
  if ( a4 )
  {
    v8 = *a4;
    v9 = v18;
    if ( v19 >= 8 )
      v9 = (void **)v18[0];
    v14[0] = (__int64)v9;
    v14[1] = (__int64)v18[2];
    (*v8)(a4, v20, v14);
    std::wstring::_Tidy_deallocate(v20);
  }
  v10 = (char *)v18;
  if ( v19 >= 8 )
    v10 = (char *)v18[0];
  v14[0] = (__int64)L"pid";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)a3, (char **)v14, v10);
  if ( *(_DWORD *)(a1 + 136) != 120 )
  {
    v14[0] = (__int64)L"ms";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (char **)v14, 0xF6u, 4u, (char *)(a1 + 136));
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    DeflateStream::DeflateStream((DeflateStream *)v17);
    *(_OWORD *)v14 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v15, a1 + 144, v11);
    DeflateStream::AddData((DeflateStream *)v17);
    DeflateStream::Finish((__int64)v17, v20);
    v13 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((__int64 *)&v15, (__int64 *)v20, v12);
    v14[0] = (__int64)L"slc";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v14, 1u, *v13, (char *)v13[1]);
    std::vector<unsigned char>::_Tidy((__int64)v20);
    DeflateStream::~DeflateStream((DeflateStream *)v17);
  }
  std::wstring::_Tidy_deallocate((char **)v18);
}
