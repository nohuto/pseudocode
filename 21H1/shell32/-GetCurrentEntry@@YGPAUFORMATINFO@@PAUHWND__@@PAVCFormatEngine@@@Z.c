/*
 * XREFs of ?GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A69507
 * Callers:
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z @ 0x69A6AE68 (-ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

struct FORMATINFO *__fastcall GetCurrentEntry(HWND a1, int a2)
{
  int v2; // esi
  unsigned int v5; // eax
  int v6; // eax
  LPARAM v8; // [esp+0h] [ebp-Ch]
  LPARAM v9; // [esp+0h] [ebp-Ch]

  v2 = 0;
  v5 = SendMessageW(a1, 0x147u, 0LL, v8);
  if ( v5 != -1 )
  {
    v6 = SendMessageW(a1, 0x150u, v5, v9);
    if ( v6 != -1 )
      return (struct FORMATINFO *)(*(_DWORD *)(a2 + 796) + 204 * v6);
  }
  return (struct FORMATINFO *)v2;
}
