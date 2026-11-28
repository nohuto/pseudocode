/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180061250
 * Callers:
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8____::_1_::dtor$1 @ 0x180131494 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428_ea_180131494.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1____::_1_::dtor$1 @ 0x180131665 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0_ea_180131665.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0____::_1_::dtor$1 @ 0x180131859 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c566_ea_180131859.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0____::_1_::dtor$1 @ 0x180131A4D (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40a_ea_180131A4D.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e____::_1_::dtor$1 @ 0x180131C47 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8_ea_180131C47.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd____::_1_::dtor$1 @ 0x180131E43 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b_ea_180131E43.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe____::_1_::dtor$1 @ 0x18013200B (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c_ea_18013200B.c)
 *     __lambda_ca604c04a901f27d474d649b41814f3d_::operator()_::_1_::dtor$1 @ 0x18013329B (__lambda_ca604c04a901f27d474d649b41814f3d_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x18015F18C (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x18015F1E6 (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$1 @ 0x180160300 (_CListViewHost--IsSameAsPreviousWorkAreas_--_1_--dtor$1.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1 @ 0x18016032D (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$1.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x18044CFA5 (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CZeroInitNew::operator delete(v1);
  }
}
