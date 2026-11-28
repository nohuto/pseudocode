/*
 * XREFs of ??_EStreamException@bond@@UAEPAXI@Z @ 0x1024FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 */

void **__userpurge bond::StreamException::`vector deleting destructor'@<eax>(void **this@<ecx>, int a2@<ebx>, char a3)
{
  *this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy(this + 3, a2, 1, 0);
  exception::~exception((exception *)this);
  if ( (a3 & 1) != 0 )
    operator delete(this);
  return this;
}
