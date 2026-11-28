/*
 * XREFs of ?dispose@?$sp_counted_impl_pd@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UAEXXZ @ 0x1029F700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::dispose(
        _DWORD *this)
{
  std::_Ref_count_base *v1; // eax

  v1 = (std::_Ref_count_base *)this[5];
  this[5] = 0;
  this[4] = 0;
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
