/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1804DEB50
 * Callers:
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x18015FE76 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$0.c)
 *     __lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_::operator()_::_1_::dtor$1 @ 0x18015FEF4 (__lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_--operator()_--_1_--dtor$1.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$20 @ 0x180160130 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$20.c)
 *     __lambda_99e26e9f20ab545bdbe724390ced848a_::operator()_::_1_::dtor$1 @ 0x1804DEDBC (__lambda_99e26e9f20ab545bdbe724390ced848a_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

NewMenuEntry *__fastcall wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
        NewMenuEntry **a1)
{
  NewMenuEntry *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return NewMenuEntry::`scalar deleting destructor'(result);
  return result;
}
