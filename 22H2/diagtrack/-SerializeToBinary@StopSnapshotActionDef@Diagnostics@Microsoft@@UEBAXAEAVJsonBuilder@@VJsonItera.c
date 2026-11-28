/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180287D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036070 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058270 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180138850 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall **v12)(_QWORD, int *, __int64 *); // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rcx
  __int64 v18[2]; // [rsp+40h] [rbp-59h] BYREF
  char Src[8]; // [rsp+50h] [rbp-49h] BYREF
  void *v20[2]; // [rsp+58h] [rbp-41h] BYREF
  __m128i v21; // [rsp+68h] [rbp-31h]
  void *v22[2]; // [rsp+78h] [rbp-21h] BYREF
  __m128i si128; // [rsp+88h] [rbp-11h]
  int v24[8]; // [rsp+98h] [rbp-1h] BYREF

  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v18);
  if ( *(_BYTE *)(a1 + 172) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 168);
    v18[0] = (__int64)L"hst";
    v18[1] = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (char **)v18, 0xF6u, 4u, Src);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  v21 = si128;
  LOWORD(v20[0]) = 0;
  v8 = (char *)(a1 + 104);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v8 = *(char **)v8;
    v18[0] = (__int64)v8;
    v18[1] = v10;
    v11 = (*v9)(a4, v24, v18);
    std::wstring::operator=((__int64)v22, v11);
    std::wstring::_Tidy_deallocate((char **)v24);
    v12 = *a4;
    v13 = (_QWORD *)(a1 + 136);
    v14 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v18[0] = (__int64)v13;
    v18[1] = v14;
    v15 = (*v12)(a4, v24, v18);
    std::wstring::operator=((__int64)v20, v15);
    std::wstring::_Tidy_deallocate((char **)v24);
  }
  else
  {
    std::wstring::operator=((char *)v22, v8);
    std::wstring::operator=((char *)v20, (char *)(a1 + 136));
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    v16 = (char *)v22;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = (char *)v22[0];
    v18[0] = (__int64)L"pn";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)a3, (char **)v18, v16);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v17 = (char *)v20;
    if ( v21.m128i_i64[1] >= 8uLL )
      v17 = (char *)v20[0];
    v18[0] = (__int64)L"pid";
    v18[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)a3, (char **)v18, v17);
  }
  std::wstring::_Tidy_deallocate((char **)v20);
  std::wstring::_Tidy_deallocate((char **)v22);
}
