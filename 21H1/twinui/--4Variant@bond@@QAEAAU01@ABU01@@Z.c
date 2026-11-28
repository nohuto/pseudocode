/*
 * XREFs of ??4Variant@bond@@QAEAAU01@ABU01@@Z @ 0x103F3CBA
 * Callers:
 *     ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66 (--4Metadata@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 */

char *__thiscall bond::Variant::operator=(char *this, int a2)
{
  _DWORD *v3; // ecx

  v3 = this + 24;
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *(_DWORD *)(a2 + 4);
  *((_DWORD *)this + 2) = *(_DWORD *)(a2 + 8);
  *((_DWORD *)this + 3) = *(_DWORD *)(a2 + 12);
  *((double *)this + 2) = *(double *)(a2 + 16);
  if ( v3 != (_DWORD *)(a2 + 24) )
    std::string::assign(v3, (_DWORD *)(a2 + 24), 0, 0xFFFFFFFF);
  if ( this + 48 != (char *)(a2 + 48) )
    std::wstring::assign((void **)this + 12, (void **)(a2 + 48), 0, 0xFFFFFFFF);
  this[72] = *(_BYTE *)(a2 + 72);
  return this;
}
