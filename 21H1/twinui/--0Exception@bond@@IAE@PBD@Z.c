/*
 * XREFs of ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1
 * Callers:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 *     ?UnknownProtocolException@bond@@YGXXZ @ 0x1029C841 (-UnknownProtocolException@bond@@YGXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@PBDI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C89D2 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 *     ?length@?$char_traits@D@std@@SAIPBD@Z @ 0x101C8C8F (-length@-$char_traits@D@std@@SAIPBD@Z.c)
 */

void **__thiscall bond::Exception::Exception(void **this, char *a2)
{
  unsigned int v3; // eax

  exception::exception((exception *)this);
  std::string::string(this + 3);
  *this = &pplx::invalid_operation::`vftable';
  v3 = std::char_traits<char>::length(a2);
  std::string::assign(this + 3, (int)this, a2, v3);
  return this;
}
