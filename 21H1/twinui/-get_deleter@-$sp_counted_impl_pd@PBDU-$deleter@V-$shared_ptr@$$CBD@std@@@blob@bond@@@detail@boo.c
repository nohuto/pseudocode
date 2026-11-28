/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UAEPAXABVtype_info@@@Z @ 0x102A05E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHABVtype_info@@0@Z @ 0x101278C7 (-__crtTypeinfoOperatorEquality_Stub@@YAHABVtype_info@@0@Z.c)
 */

unsigned int __thiscall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        void *this,
        struct type_info *a2)
{
  return __crtTypeinfoOperatorEquality_Stub(
           a2,
           (const struct type_info *)&bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor') != 0
       ? (unsigned int)this + 16
       : 0;
}
