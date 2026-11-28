/*
 * XREFs of ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z @ 0x10234E8F
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10234130 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  int *v2; // edi
  LANGID ThreadUILanguage; // ax
  unsigned int v4; // esi
  int *v5; // ecx
  int v6; // eax
  size_t v7; // [esp-4h] [ebp-50h]
  _BYTE v8[8]; // [esp+8h] [ebp-44h] BYREF
  char v9; // [esp+10h] [ebp-3Ch] BYREF

  v2 = &dword_100401E4;
  ThreadUILanguage = GetThreadUILanguage();
  if ( IsBiDiLocale((void *)ThreadUILanguage) )
    v2 = dword_100401D4;
  LODWORD(v7) = 64;
  v4 = 0;
  memset(v8, 0, v7);
  v5 = (int *)&v9;
  do
  {
    v6 = v2[v4++];
    *(v5 - 2) = (int)a2;
    *v5 = v6;
    v5 += 4;
  }
  while ( v4 < 4 );
  UnregisterEdgy(4, v8);
}
