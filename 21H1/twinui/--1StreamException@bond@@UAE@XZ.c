/*
 * XREFs of ??1StreamException@bond@@UAE@XZ @ 0x1024FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 */

void __usercall bond::StreamException::~StreamException(void **this@<ecx>, int a2@<ebx>)
{
  *this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy(this + 3, a2, 1, 0);
  exception::~exception((exception *)this);
}
