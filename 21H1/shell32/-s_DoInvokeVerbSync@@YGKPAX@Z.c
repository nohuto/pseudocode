/*
 * XREFs of ?s_DoInvokeVerbSync@@YGKPAX@Z @ 0x69CB77C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall s_DoInvokeVerbSync(LPVOID a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  HRESULT *v2; // ecx

  InterfaceAndReleaseStream = 0;
  if ( *((_DWORD *)a1 + 1) )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  *((LPSTREAM *)a1 + 1),
                                  &_GUID_00000000_0000_0000_c000_000000000046,
                                  (LPVOID *)a1 + 9);
    *((_DWORD *)a1 + 1) = 0;
  }
  v2 = (HRESULT *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = InterfaceAndReleaseStream;
  *v2 = InterfaceAndReleaseStream;
  return 0;
}
