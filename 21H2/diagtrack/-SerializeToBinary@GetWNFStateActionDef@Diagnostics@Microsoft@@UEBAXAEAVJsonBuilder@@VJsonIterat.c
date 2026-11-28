/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180293D30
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
void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, char **, __int64 *))
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 (__fastcall **v11)(_QWORD, char **, __int64 *); // rax
  __int64 v12; // rdx
  _DWORD *v13; // rdi
  __int64 v14; // r12
  unsigned __int64 v15; // r15
  char *v16; // rdi
  char *v17; // rcx
  __int64 v18[2]; // [rsp+40h] [rbp-89h] BYREF
  char Src[8]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v20; // [rsp+58h] [rbp-71h] BYREF
  __int128 v21; // [rsp+68h] [rbp-61h] BYREF
  void *v22[2]; // [rsp+78h] [rbp-51h] BYREF
  __int128 v23; // [rsp+88h] [rbp-41h]
  char *v24[4]; // [rsp+98h] [rbp-31h] BYREF
  char *v25[4]; // [rsp+B8h] [rbp-11h] BYREF

  *(_DWORD *)Src = 0;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v18);
  v8 = (_QWORD *)(a1 + 168);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v18[0] = (__int64)v8;
    v18[1] = v12;
    v9 = (*v11)(a4, v24, v18);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v25, a1 + 168);
    v10 = 1;
  }
  *(_OWORD *)v22 = *(_OWORD *)v9;
  v23 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate(v24);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v25);
  if ( *(_QWORD *)(a1 + 112) != *(_QWORD *)(a1 + 120) )
  {
    v18[0] = (__int64)L"tdh";
    v18[1] = 3LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (char **)v18, 0xFEu, 0, 0LL);
    v13 = *(_DWORD **)(a1 + 112);
    v14 = 0LL;
    v15 = (unsigned __int64)(*(_QWORD *)(a1 + 120) - (_QWORD)v13 + 3LL) >> 2;
    if ( (unsigned __int64)v13 > *(_QWORD *)(a1 + 120) )
      v15 = 0LL;
    if ( v15 )
    {
      v18[0] = (__int64)word_1802F4BE8;
      v18[1] = 0LL;
      do
      {
        *(_DWORD *)Src = *v13;
        JsonBuilder::AddValue(a2, &v20, 0, (__int64)&v21, (char **)v18, 0xF6u, 4u, Src);
        ++v13;
        ++v14;
      }
      while ( v14 != v15 );
    }
  }
  v18[0] = (__int64)L"sns";
  v18[1] = 3LL;
  JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (char **)v18, 0xFEu, 0, 0LL);
  v16 = (char *)(a1 + 136);
  if ( a1 + 136 != a1 + 144 )
  {
    v18[0] = (__int64)word_1802F4BE8;
    v18[1] = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v20, 0, (__int64)&v21, (char **)v18, 0xF6u, 4u, v16);
      v16 += 4;
    }
    while ( v16 != (char *)(a1 + 144) );
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    v18[0] = (__int64)L"id";
    v18[1] = 2LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xFBu, 0x10u, (char *)(a1 + 144));
  }
  if ( (_QWORD)v23 )
  {
    v17 = (char *)v22;
    if ( *((_QWORD *)&v23 + 1) >= 8uLL )
      v17 = (char *)v22[0];
    v18[0] = (__int64)L"es";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v20, (size_t)a2, 0, (__int64)a3, (char **)v18, v17);
  }
  if ( *(_WORD *)(a1 + 200) )
  {
    *(_WORD *)Src = *(_WORD *)(a1 + 200);
    v18[0] = (__int64)L"et";
    v18[1] = 2LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xF6u, 2u, Src);
  }
  std::wstring::_Tidy_deallocate((char **)v22);
}
