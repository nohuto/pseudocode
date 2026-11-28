/*
 * XREFs of ??$?0PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x102935A2
 * Callers:
 *     ??$?0$$CBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@?$shared_ptr@$$CBD@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10293465 (--$-0$$CBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@-$shared_ptr@$$CBD@boost@@QAE@PBDU-$d.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0?$sp_counted_impl_pd@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@QAE@PBDAAU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10297AC1 (--0-$sp_counted_impl_pd@PBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@QAE@PB.c)
 *     ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAEXPBX@Z @ 0x10299B46 (--R-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAEXPBX@Z.c)
 */

_DWORD *__thiscall boost::detail::shared_count::shared_count(_DWORD *this, int a2, int a3, std::_Ref_count_base *a4)
{
  int v5; // esi
  std::_Ref_count_base *v6; // ecx

  v5 = 0;
  *this = 0;
  if ( operator new(0x18u) )
    v5 = boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(
           a2,
           &a3);
  v6 = a4;
  *this = v5;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
