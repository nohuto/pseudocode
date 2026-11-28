/*
 * XREFs of ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800DDC70
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DC180 (--$marshal@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile____::_1_::dtor$0 @ 0x1800DC2AD (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietHoursProfile_.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DC2CC (--$marshal@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings____::_1_::dtor$0 @ 0x1800DC3F9 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietHoursSettings.c)
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DC418 (--$marshal@V-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@C.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment____::_1_::dtor$0 @ 0x1800DC545 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietMoment____--_.c)
 * Callees:
 *     ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXPEAVblob@bond@@0@Z @ 0x1800E11A8 (-_Destroy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXPEAVblob@bond@@0@Z.c)
 */

void __fastcall bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
  {
    std::vector<bond::blob>::_Destroy(a1, v1, *(_QWORD *)(a1 + 64));
    operator delete(*(void **)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 16));
}
