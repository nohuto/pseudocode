/*
 * XREFs of sub_18007BB78 @ 0x18007BB78
 * Callers:
 *     sub_18007BAEC @ 0x18007BAEC (sub_18007BAEC.c)
 *     sub_1802A11C8 @ 0x1802A11C8 (sub_1802A11C8.c)
 * Callees:
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 */

unsigned int __fastcall sub_18007BB78(HWND *lpMem, _DWORD *a2)
{
  WPARAM dwData; // rdi
  DWORD v5; // eax
  unsigned int result; // eax
  DWORD CurrentProcessId; // eax

  dwData = (unsigned int)a2[5];
  if ( *a2 == 1 )
    return (unsigned int)sub_18007B990(lpMem, dwData);
  *a2 = 3;
  if ( (*((_DWORD *)lpMem + 1))-- == 1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    SendMessageW(lpMem[3], 0x402u, dwData, CurrentProcessId);
    return (unsigned int)sub_18007B990(lpMem, dwData);
  }
  v5 = GetCurrentProcessId();
  result = SendMessageCallbackW(lpMem[3], 0x402u, (unsigned int)dwData, v5, (SENDASYNCPROC)ResultCallBack, dwData);
  if ( !result )
    return (unsigned int)sub_18007B990(lpMem, dwData);
  return result;
}
