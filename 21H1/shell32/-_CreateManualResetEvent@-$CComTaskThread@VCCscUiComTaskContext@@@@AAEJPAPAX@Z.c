/*
 * XREFs of ?_CreateManualResetEvent@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJPAPAX@Z @ 0x69A60D94
 * Callers:
 *     ?_CreateEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ @ 0x69A60D45 (-_CreateEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(_DWORD *a1)
{
  signed int v1; // esi
  HANDLE EventW; // eax
  signed int LastError; // eax

  v1 = 0;
  EventW = CreateEventW(0, 1, 0, 0);
  *a1 = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v1;
}
