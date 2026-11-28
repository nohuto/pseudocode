/*
 * XREFs of GetEncodedSHIPCPropertiesParam @ 0x69A35C2F
 * Callers:
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

va_list __fastcall GetEncodedSHIPCPropertiesParam(unsigned __int16 *a1, _DWORD *a2)
{
  HLOCAL v3; // esi
  va_list v4; // edi
  _WORD *v5; // ecx
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-14h]
  int v11; // [esp+10h] [ebp-8h]
  HLOCAL hMem; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  v4 = 0;
  hMem = 0;
  if ( !a1 )
    goto LABEL_11;
  if ( ((unsigned int)a1 & 0xFFFF0000) != 0 )
  {
    v11 = lstrlenW(a1) + 2;
    v4 = (va_list)_AllocArray<unsigned short,CTLocalAllocPolicy>((int)&hMem, 64, v11, &hMem);
    if ( (int)v4 >= 0 )
    {
      v3 = hMem;
      v5 = hMem;
      *(_WORD *)hMem = 110;
      v6 = StringCchCatW(v11, v5, a1, v8, v9);
      goto LABEL_7;
    }
LABEL_9:
    v3 = hMem;
LABEL_10:
    LocalFree(v3);
    v3 = 0;
    goto LABEL_11;
  }
  v4 = (va_list)_AllocArray<unsigned short,CTLocalAllocPolicy>((int)a1, 64, 0xCu, &hMem);
  if ( (int)v4 < 0 )
    goto LABEL_9;
  v3 = hMem;
  v6 = StringCchPrintfW(v4, (unsigned __int16 *)hMem, 12, L"%c%d", 105, a1);
LABEL_7:
  v4 = (va_list)v6;
  if ( v6 < 0 )
    goto LABEL_10;
LABEL_11:
  *a2 = v3;
  return v4;
}
