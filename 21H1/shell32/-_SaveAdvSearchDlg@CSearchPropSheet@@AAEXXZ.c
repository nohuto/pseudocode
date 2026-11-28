/*
 * XREFs of ?_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95B96
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z @ 0x69C9595A (-DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z @ 0x69C95BE6 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YGJKPAPBUSEARCHOPTIONINFO@@@Z @ 0x69CEBD58 (-GetSearchOptionInfo@@YGJKPAPBUSEARCHOPTIONINFO@@@Z.c)
 */

void __thiscall CSearchPropSheet::_SaveAdvSearchDlg(CSearchPropSheet *this)
{
  unsigned int v1; // esi
  int *v2; // edi
  const WCHAR *v3; // ecx
  WPARAM v4; // [esp-8h] [ebp-14h]
  LPARAM v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+8h] [ebp-4h]

  v1 = 0;
  v2 = (int *)((char *)this + 4);
  do
  {
    if ( GetSearchOptionInfo(v5, (const struct SEARCHOPTIONINFO **)HIDWORD(v5)) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *(const unsigned __int16 **)(v6 + 4),
        *(const unsigned __int16 **)(v6 + 8),
        *v2,
        v1);
    ++v1;
    ++v2;
  }
  while ( v1 < 6 );
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  HIDWORD(v4) = L"SearchOptions";
  LODWORD(v4) = 0;
  SHSendMessageBroadcastW(0x1Au, v4, v5);
}
