/*
 * XREFs of ??4InputDialToolInfo@@QAEAAU0@ABU0@@Z @ 0x10299579
 * Callers:
 *     ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF (--4InputDialMenuItem@@QAEAAU0@ABU0@@Z.c)
 *     ??4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z @ 0x102A12FF (--4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 */

void **__thiscall InputDialToolInfo::operator=(void **this, void **a2)
{
  void **v3; // ecx

  v3 = this + 1;
  *this = *a2;
  if ( v3 != a2 + 1 )
    std::wstring::assign(v3, a2 + 1, 0, 0xFFFFFFFF);
  if ( this + 7 != a2 + 7 )
    std::wstring::assign(this + 7, a2 + 7, 0, 0xFFFFFFFF);
  return this;
}
