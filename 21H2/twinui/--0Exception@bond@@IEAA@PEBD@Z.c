/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x180273EB8
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180276FF0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18027AE0C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180065128 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, char *a2)
{
  exception::exception(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::assign((char *)this + 24, a2);
  return this;
}
