/*
 * XREFs of _SHFormatDriveAsync@16 @ 0x69ADF3CA
 * Callers:
 *     _SHELL32_SHFormatDriveAsync@16 @ 0x69AD4AA0 (_SHELL32_SHFormatDriveAsync@16.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SHFormatDriveAsync(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // eax
  void *v7; // esi
  SIZE_T v8; // [esp-4h] [ebp-10h]

  LODWORD(v8) = 16;
  result = LocalAlloc(0x40u, v8);
  v7 = result;
  if ( result )
  {
    result[2] = a3;
    *result = a1;
    result[1] = a2;
    result[3] = a4;
    result = (_DWORD *)SHCreateThread(_FormatThreadProc, result, 5u, 0);
    if ( !result )
      return LocalFree(v7);
  }
  return result;
}
