/*
 * XREFs of ??0?$sp_counted_impl_pd@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@QAE@PBDAAU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10297AC1
 * Callers:
 *     ??$?0PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x102935A2 (--$-0PBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU-$de.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v4; // edi
  int v5; // ebx
  std::_Ref_count_base *v6; // ecx
  _DWORD *result; // eax

  this[1] = 1;
  this[2] = 1;
  this[3] = a2;
  *this = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
  this[4] = 0;
  this[5] = 0;
  v4 = a3[1];
  v5 = *a3;
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 4));
    v6 = (std::_Ref_count_base *)this[5];
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  this[5] = v4;
  result = this;
  this[4] = v5;
  return result;
}
