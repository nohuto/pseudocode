/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1804DEAFC
 * Callers:
 *     __lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_::operator()_::_1_::dtor$2 @ 0x18015FF06 (__lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_--operator()_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$21 @ 0x180160150 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$21.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

NewMenuEntry *__fastcall wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(
        __int64 a1)
{
  NewMenuEntry *result; // rax
  NewMenuEntry *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(NewMenuEntry **)(a1 + 8);
    v2 = **(NewMenuEntry ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
      return NewMenuEntry::`scalar deleting destructor'(v2);
  }
  return result;
}
