/*
 * XREFs of sub_1803DDA50 @ 0x1803DDA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 */

__int64 __fastcall sub_1803DDA50(__int64 a1, __int64 a2, __int64 *a3, HKEY a4)
{
  unsigned int v7; // eax
  HKEY *phkResult; // rsi
  unsigned int v9; // ebx
  LSTATUS v10; // eax

  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v7 = sub_18004A644(a3, 0, (LPITEMIDLIST *)(a1 + 88));
  phkResult = (HKEY *)(a1 + 128);
  v9 = v7;
  if ( *phkResult )
    RegCloseKey(*phkResult);
  if ( a4 )
  {
    v10 = RegOpenKeyExW(a4, 0LL, 0, 1u, phkResult);
    v9 = v10;
    if ( v10 > 0 )
      return (unsigned __int16)v10 | 0x80070000;
  }
  return v9;
}
