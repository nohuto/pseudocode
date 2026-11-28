/*
 * XREFs of ?reset@?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x1801123D8
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18007C120 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??R?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x1801123FC (--R-$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::reset(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return std::default_delete<Microsoft::Diagnostics::MemoryMappedStream>::operator()(a1, result);
  return result;
}
