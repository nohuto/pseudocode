/*
 * XREFs of ??0Variant@bond@@QAE@$$QAU01@@Z @ 0x103F30C7
 * Callers:
 *     ??0Metadata@bond@@QAE@$$QAU01@@Z @ 0x103F3055 (--0Metadata@bond@@QAE@$$QAU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@$$QAV01@@Z @ 0x1024BDC7 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@$$QAV01@@Z.c)
 */

double *__thiscall bond::Variant::Variant(double *this, int a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *(_DWORD *)(a2 + 4);
  *((_DWORD *)this + 2) = *(_DWORD *)(a2 + 8);
  *((_DWORD *)this + 3) = *(_DWORD *)(a2 + 12);
  this[2] = *(double *)(a2 + 16);
  std::string::string((_DWORD *)this + 6, (void *)(a2 + 24));
  std::wstring::wstring((_DWORD *)this + 12, (void *)(a2 + 48));
  *((_BYTE *)this + 72) = *(_BYTE *)(a2 + 72);
  return this;
}
