/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAEXPBX@Z @ 0x10299B46
 * Callers:
 *     ??$?0PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x102935A2 (--$-0PBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QAE@PBDU-$de.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

void __thiscall bond::blob::deleter<std::shared_ptr<char const>>::operator()(_DWORD *this, int a2)
{
  std::_Ref_count_base *v2; // eax

  v2 = (std::_Ref_count_base *)this[1];
  this[1] = 0;
  *this = 0;
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
