/*
 * XREFs of ?IsSearchHistoryEnabled@@YGJXZ @ 0x69CAB844
 * Callers:
 *     ?CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z @ 0x69CA85EC (-CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB7B2 (-CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 *     ?IsSearchHistoryEnabled@CTypeAheadSearchHistorySettings@@UAGJXZ @ 0x69CAB8C0 (-IsSearchHistoryEnabled@CTypeAheadSearchHistorySettings@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsSearchHistoryEnabled()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF
  int pvData; // [esp+8h] [ebp-4h] BYREF

  v0 = 1;
  if ( !SHWindowsPolicy(POLID_DisableSearchHistory) )
  {
    pvData = 1;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"ApplicationSearchHistory",
               0x10u,
               0,
               &pvData,
               &pcbData);
    v0 = ValueW;
    v2 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v0 = (unsigned __int16)ValueW | 0x80070000;
      v2 = 1;
    }
    if ( !v2 || v0 == -2147024894 )
      return pvData == 0;
  }
  return v0;
}
