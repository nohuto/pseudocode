/*
 * XREFs of ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x180136E30
 * Callers:
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FC890 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
        _DWORD *a1,
        __int64 a2)
{
  _WORD *v2; // r9
  _WORD *v3; // r11

  v2 = *(_WORD **)a2;
  v3 = *(_WORD **)(a2 + 8);
  *a1 = 0;
  while ( v2 != v3 )
  {
    if ( (unsigned __int16)*v2 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset<N> position");
      __debugbreak();
      JUMPOUT(0x180136E8ALL);
    }
    a1[(unsigned __int64)(unsigned __int16)*v2 >> 5] |= 1 << (*v2 & 0x1F);
    ++v2;
  }
  return a1;
}
