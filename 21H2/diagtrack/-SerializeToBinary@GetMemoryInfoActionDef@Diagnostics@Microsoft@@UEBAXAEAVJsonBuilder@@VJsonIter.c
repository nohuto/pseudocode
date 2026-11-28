/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802912C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180137F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, char **, __int64 *))
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  __int64 (__fastcall **v11)(_QWORD, char **, __int64 *); // rax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  __int64 v15[2]; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+50h] [rbp-59h]
  __int128 v17; // [rsp+58h] [rbp-51h] BYREF
  void *v18[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v19; // [rsp+78h] [rbp-31h]
  char *v20[4]; // [rsp+88h] [rbp-21h] BYREF
  char *v21[4]; // [rsp+A8h] [rbp-1h] BYREF

  v16 = 0;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v15);
  v8 = (_QWORD *)(a1 + 104);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v15[0] = (__int64)v8;
    v15[1] = v12;
    v9 = (*v11)(a4, v20, v15);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v21, a1 + 104);
    v10 = 1;
  }
  *(_OWORD *)v18 = *(_OWORD *)v9;
  v19 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate(v20);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v21);
  if ( (_QWORD)v19 )
  {
    v13 = (char *)v18;
    if ( *((_QWORD *)&v19 + 1) >= 8uLL )
      v13 = (char *)v18[0];
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v14 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v14 = *(char **)v14;
    v15[0] = (__int64)L"pn";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v14);
  }
  if ( *(_BYTE *)(a1 + 169) )
  {
    v15[0] = (__int64)L"spn";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF9u, 1u, (char *)(a1 + 169));
  }
  std::wstring::_Tidy_deallocate((char **)v18);
}
