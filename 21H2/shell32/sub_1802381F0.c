/*
 * XREFs of sub_1802381F0 @ 0x1802381F0
 * Callers:
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_1802381F0(__int64 a1, int a2)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 108) = a2;
  if ( ResetEvent(*(HANDLE *)(a1 + 80)) && SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    if ( WaitForSingleObject(*(HANDLE *)(a1 + 80), 0xFFFFFFFF) )
    {
      return -2147467259;
    }
    else
    {
      ResetEvent(*(HANDLE *)(a1 + 80));
      return *(_DWORD *)(a1 + 104);
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
