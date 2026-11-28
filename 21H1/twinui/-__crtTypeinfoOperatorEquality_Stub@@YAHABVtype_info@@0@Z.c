/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHABVtype_info@@0@Z @ 0x101278C7
 * Callers:
 *     ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UBEPAXABVtype_info@@@Z @ 0x1029E380 (-_Get_deleter@-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UBEPAXABVtype_info@@@Z.c)
 *     ?get_deleter@?$sp_counted_impl_pd@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UAEPAXABVtype_info@@@Z @ 0x102A05E0 (-get_deleter@-$sp_counted_impl_pd@PBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boo.c)
 * Callees:
 *     <none>
 */

int __cdecl __crtTypeinfoOperatorEquality_Stub(const struct type_info *a1, const struct type_info *a2)
{
  return type_info::operator==(a1, a2);
}
