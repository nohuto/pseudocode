/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801A04AC
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019CEF0 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180046844 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180048B98 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180050204 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801A21C4 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rsi
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // r15
  bond *v18; // rcx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  __int64 v23; // [rsp+28h] [rbp-100h] BYREF
  __int64 v24; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-F0h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-E8h]
  __int64 v27; // [rsp+48h] [rbp-E0h]
  int v28; // [rsp+50h] [rbp-D8h]
  int v29; // [rsp+58h] [rbp-D0h]
  __int16 v30; // [rsp+60h] [rbp-C8h]
  __int64 *v31; // [rsp+68h] [rbp-C0h]
  __int64 v32; // [rsp+70h] [rbp-B8h] BYREF
  char v33; // [rsp+78h] [rbp-B0h]
  __int64 v34; // [rsp+80h] [rbp-A8h]
  volatile signed __int32 *v35; // [rsp+88h] [rbp-A0h]
  __int64 v36; // [rsp+90h] [rbp-98h]
  int v37; // [rsp+98h] [rbp-90h]
  int v38; // [rsp+A0h] [rbp-88h]
  _QWORD v39[3]; // [rsp+A8h] [rbp-80h] BYREF
  int v40; // [rsp+C0h] [rbp-68h]
  int v41; // [rsp+C8h] [rbp-60h]
  __int16 v42; // [rsp+D0h] [rbp-58h]
  _BYTE v43[8]; // [rsp+E0h] [rbp-48h] BYREF
  volatile signed __int32 *v44; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v46; // [rsp+148h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = operator new(0xA0uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 40) = 1;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v46);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x660,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  *(_DWORD *)(a1 + 36) = v46 == 1;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x66C,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8);
LABEL_37:
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x67A,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v10);
    goto LABEL_38;
  }
  if ( (a3 & 2) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    *(_BYTE *)(a1 + 40) = 0;
  }
  v23 = 0LL;
  v31 = &v23;
  v32 = 0LL;
  v33 = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v32);
  v11 = retaddr;
  if ( v10 < 0 )
    goto LABEL_37;
  if ( v33 )
  {
    v12 = *v31;
    *v31 = v32;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v23;
  if ( v23 )
  {
    v24 = v23;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
    v14 = wil::cloud_store::buffer_to_blob((__int64)v43, &v24);
    v15 = *(_QWORD *)v14;
    v34 = *(_QWORD *)v14;
    v16 = *(volatile signed __int32 **)(v14 + 8);
    v35 = v16;
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    v36 = *(_QWORD *)(v14 + 16);
    v37 = *(_DWORD *)(v14 + 24);
    v38 = 0;
    v17 = v44;
    if ( v44 )
    {
      if ( _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
        if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    v25 = v15;
    v26 = v16;
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    v27 = v36;
    v28 = v37;
    v29 = 0;
    v30 = 1;
    if ( bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v25) )
    {
      v39[0] = v25;
      v19 = v26;
      v39[1] = v26;
      if ( v26 )
      {
        _InterlockedAdd(v26 + 2, 1u);
        v19 = v26;
      }
      v39[2] = v27;
      v40 = v28;
      v41 = v29;
      v42 = v30;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>((bond::InputBuffer *)v39);
      *(_BYTE *)(a1 + 32) = 0;
      if ( v19 )
      {
        if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
        {
          v20 = v26;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
          if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
      if ( v35 )
      {
        if ( _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
        {
          v21 = v35;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
          if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        }
      }
      v13 = v23;
      goto LABEL_32;
    }
LABEL_38:
    bond::UnknownProtocolException(v18);
  }
LABEL_32:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return a1;
}
