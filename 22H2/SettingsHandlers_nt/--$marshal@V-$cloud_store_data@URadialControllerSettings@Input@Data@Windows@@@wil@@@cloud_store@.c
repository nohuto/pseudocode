/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x18019FE80
 * Callers:
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019C344 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 * Callees:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800D5344 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800DAF28 (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ??1?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800DB0D4 (--1-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801A23F0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801A23F0.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        void **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  _QWORD *v6; // [rsp+28h] [rbp-D8h] BYREF
  char v7; // [rsp+30h] [rbp-D0h]
  _BYTE v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+5Ch] [rbp-A4h]
  int v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+68h] [rbp-98h]
  _OWORD v16[2]; // [rsp+70h] [rbp-90h] BYREF
  void **v17; // [rsp+90h] [rbp-70h]
  _QWORD v18[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v19; // [rsp+B0h] [rbp-50h]
  int v20; // [rsp+B8h] [rbp-48h]
  int v21; // [rsp+BCh] [rbp-44h]
  _BYTE v22[256]; // [rsp+C0h] [rbp-40h] BYREF
  void *v23; // [rsp+1C0h] [rbp+C0h]
  int v24; // [rsp+1C8h] [rbp+C8h]
  int v25; // [rsp+1CCh] [rbp+CCh]
  _BYTE v26[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  void *Block; // [rsp+2D0h] [rbp+1D0h]

  v17 = a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 32;
  v15 = -1;
  memset(v16, 0, sizeof(v16));
  v18[0] = v8;
  v18[1] = 0LL;
  v19 = 1;
  v20 = 0;
  v21 = 64;
  v23 = v22;
  v24 = 0;
  v25 = 64;
  Block = v26;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((unsigned __int16 *)v18);
  v6 = v18;
  v7 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
    &v6,
    a2);
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v8);
  if ( Block != v26 )
    operator delete(Block);
  if ( v23 != v22 )
    operator delete(v23);
  std::vector<bond::blob>::~vector<bond::blob>((__int64)v16 + 8);
  v4 = v10;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return a1;
}
