/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801A0238
 * Callers:
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019C688 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800D5344 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800DAF28 (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ??1?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800DB0D4 (--1-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DC9DC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800DCCBC (-End@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801A4174 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801A4174.c)
 *     ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801A5628 (--$WriteField@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContro.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        void **a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int *v6; // rcx
  volatile signed __int32 *v7; // rbx
  _BYTE **v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+64h] [rbp-9Ch]
  int v17; // [rsp+68h] [rbp-98h]
  _OWORD v18[2]; // [rsp+70h] [rbp-90h] BYREF
  void **v19; // [rsp+90h] [rbp-70h]
  _BYTE *v20; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v21; // [rsp+A8h] [rbp-58h]
  __int16 v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+BCh] [rbp-44h]
  _BYTE v25[256]; // [rsp+C0h] [rbp-40h] BYREF
  void *v26; // [rsp+1C0h] [rbp+C0h]
  int v27; // [rsp+1C8h] [rbp+C8h]
  int v28; // [rsp+1CCh] [rbp+CCh]
  _BYTE v29[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  void *Block; // [rsp+2D0h] [rbp+1D0h]

  v19 = a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 32;
  v17 = -1;
  memset(v18, 0, sizeof(v18));
  v20 = v11;
  v21 = 0LL;
  v22 = 1;
  v23 = 0;
  v24 = 64;
  v26 = v25;
  v27 = 0;
  v28 = 64;
  Block = v29;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((unsigned __int16 *)&v20);
  v9 = &v20;
  v10 = 0;
  v6 = v21;
  if ( v22 == 2 )
  {
    if ( !v21 )
    {
      bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        &v9,
        a2);
      goto LABEL_9;
    }
    ++v21;
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>((__int64)v20, *v6);
  }
  if ( dword_180350940 || *(_DWORD *)(a2 + 8) )
    ((void (__fastcall *)(_BYTE ***, __int64, __int64, __int64, _DWORD))bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>)(
      &v9,
      v4,
      v5,
      a2,
      0);
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::End((__int64)&v9);
LABEL_9:
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v11);
  if ( Block != v29 )
    operator delete(Block);
  if ( v26 != v25 )
    operator delete(v26);
  std::vector<bond::blob>::~vector<bond::blob>((__int64)v18 + 8);
  v7 = v13;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return a1;
}
