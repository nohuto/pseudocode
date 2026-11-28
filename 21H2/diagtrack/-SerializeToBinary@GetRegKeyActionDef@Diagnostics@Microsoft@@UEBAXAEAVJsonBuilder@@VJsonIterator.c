/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A3850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180137F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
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
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rbx
  __int64 Src[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-59h] BYREF
  void *v21[2]; // [rsp+60h] [rbp-49h] BYREF
  __m128i v22; // [rsp+70h] [rbp-39h]
  void *v23[2]; // [rsp+80h] [rbp-29h] BYREF
  __m128i si128; // [rsp+90h] [rbp-19h]
  int v25[8]; // [rsp+A0h] [rbp-9h] BYREF

  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v20);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23[0]) = 0;
  v22 = si128;
  LOWORD(v21[0]) = 0;
  v8 = (char *)(a1 + 104);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v8 = *(char **)v8;
    Src[0] = (__int64)v8;
    Src[1] = v10;
    *(_OWORD *)v20 = *(_OWORD *)Src;
    v11 = (*v9)(a4, v25, v20);
    std::wstring::operator=((__int64)v23, v11);
    std::wstring::_Tidy_deallocate((char **)v25);
    v12 = *a4;
    v13 = (_QWORD *)(a1 + 136);
    v14 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v13 = (_QWORD *)*v13;
    Src[0] = (__int64)v13;
    Src[1] = v14;
    *(_OWORD *)v20 = *(_OWORD *)Src;
    v15 = (*v12)(a4, v25, v20);
    std::wstring::operator=((__int64)v21, v15);
    std::wstring::_Tidy_deallocate((char **)v25);
  }
  else
  {
    std::wstring::operator=((char *)v23, v8);
    std::wstring::operator=((char *)v21, (char *)(a1 + 136));
  }
  v16 = (char *)v23;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char *)v23[0];
  Src[0] = (__int64)L"kn";
  Src[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v20, (size_t)a2, 0, (__int64)a3, (char **)Src, v16);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v17 = (char *)v21;
    if ( v22.m128i_i64[1] >= 8uLL )
      v17 = (char *)v21[0];
    Src[0] = (__int64)L"vn";
    Src[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v20, (size_t)a2, 0, (__int64)a3, (char **)Src, v17);
  }
  Src[0] = *(_QWORD *)(a1 + 168);
  v20[0] = (__int64)L"hv";
  v20[1] = 2LL;
  JsonBuilder::AddValue(a2, v25, 0, (__int64)a3, (char **)v20, 0xF6u, 8u, (char *)Src);
  v18 = (char *)(a1 + 176);
  if ( *v18 )
  {
    v20[0] = (__int64)L"q";
    v20[1] = 1LL;
    JsonBuilder::AddValue(a2, v25, 0, (__int64)a3, (char **)v20, 0xF9u, 1u, v18);
  }
  std::wstring::_Tidy_deallocate((char **)v21);
  std::wstring::_Tidy_deallocate((char **)v23);
}
