/*
 * XREFs of ??4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z @ 0x102A12FF
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??4InputDialToolInfo@@QAEAAU0@ABU0@@Z @ 0x10299579 (--4InputDialToolInfo@@QAEAAU0@ABU0@@Z.c)
 */

int __thiscall InputDialMenuStateModel::SelectedToolUsageInfo::operator=(int this, int a2)
{
  if ( this != a2 )
    std::wstring::assign((void **)this, (void **)a2, 0, 0xFFFFFFFF);
  *(_BYTE *)(this + 24) = *(_BYTE *)(a2 + 24);
  InputDialToolInfo::operator=((void **)(this + 28), (void **)(a2 + 28));
  *(_DWORD *)(this + 80) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(this + 84) = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(this + 88) = *(_BYTE *)(a2 + 88);
  return this;
}
