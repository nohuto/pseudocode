/*
 * XREFs of sub_180447E8C @ 0x180447E8C
 * Callers:
 *     sub_180447750 @ 0x180447750 (sub_180447750.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180447E8C(LPVOID lpTlsValue)
{
  DWORD CurrentThreadId; // eax

  if ( !*((_QWORD *)lpTlsValue + 89) )
  {
    TlsSetValue(dword_180700770, lpTlsValue);
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)lpTlsValue + 89) = SetWindowsHookExW(3, sub_1804481B0, 0LL, CurrentThreadId);
  }
}
