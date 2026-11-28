/*
 * XREFs of ??$?0$$CBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@?$shared_ptr@$$CBD@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10293465
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CG?AVblob@bond@@ABV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1029F50E (-buffer_to_blob@cloud_store@wil@@CG-AVblob@bond@@ABV-$com_ptr_t@UIBuffer@Streams@Storage@Windows.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x102935A2 (--$-0PBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU-$de.c)
 *     ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YGXPAV?$shared_ptr@$$CBD@1@PBD@Z @ 0x10297277 (--$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YGXPAV-$shared_ptr@$$CBD@1@PBD@Z.c)
 */

_DWORD *__thiscall boost::shared_ptr<char const>::shared_ptr<char const>(
        _DWORD *this,
        int a2,
        int a3,
        std::_Ref_count_base *a4)
{
  *this = a2;
  if ( a4 )
    _InterlockedIncrement((volatile signed __int32 *)a4 + 1);
  boost::detail::shared_count::shared_count(a2, a3, a4);
  boost::detail::sp_deleter_construct<char const,char const>(this, a2);
  if ( a4 )
    std::_Ref_count_base::_Decref(a4);
  return this;
}
