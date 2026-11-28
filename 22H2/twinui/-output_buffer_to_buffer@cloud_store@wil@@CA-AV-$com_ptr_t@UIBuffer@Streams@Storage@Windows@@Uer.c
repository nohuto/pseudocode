/*
 * XREFs of ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E0400
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DA010 (--$marshal@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DA15C (--$marshal@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store.c)
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DA2A8 (--$marshal@V-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@C.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1800D3A54 (--$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bon.c)
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DA3F4 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DA4C0 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027267C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall wil::cloud_store::output_buffer_to_buffer(void **a1, __int64 a2)
{
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  _QWORD v11[3]; // [rsp+38h] [rbp-9h] BYREF
  int v12; // [rsp+50h] [rbp+Fh]
  __int64 v13[4]; // [rsp+58h] [rbp+17h] BYREF
  _BYTE v14[32]; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v3 = *(_DWORD *)(a2 + 28);
  v4 = *(unsigned int *)(a2 + 32);
  v5 = *(_QWORD *)(a2 + 8);
  v11[0] = v5;
  v6 = *(_QWORD *)(a2 + 16);
  v11[1] = v6;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v11[2] = v5 + v4;
  v12 = v3;
  v7 = bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
         (__int64)v14,
         a2,
         *(_DWORD **)(a2 + 56),
         *(_DWORD **)(a2 + 64));
  bond::merge<std::allocator<char>>((bond::blob *)v13, v8, v7, (__int64)v11);
  boost::shared_ptr<char const>::~shared_ptr<char const>(v14);
  boost::shared_ptr<char const>::~shared_ptr<char const>(v11);
  *a1 = 0LL;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
         a1,
         v13);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6B6,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  boost::shared_ptr<char const>::~shared_ptr<char const>(v13);
  return a1;
}
