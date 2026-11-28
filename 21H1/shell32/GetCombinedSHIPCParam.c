/*
 * XREFs of GetCombinedSHIPCParam @ 0x69A35B7F
 * Callers:
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __fastcall GetCombinedSHIPCParam(WCHAR *lpString, unsigned __int16 *a2, _DWORD *a3)
{
  WCHAR *v3; // ebx
  int v5; // esi
  int v6; // eax
  _WORD *v7; // esi
  int v8; // edi
  unsigned int v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-14h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-14h]
  HLOCAL hMem; // [esp+10h] [ebp-8h] BYREF
  unsigned int v16; // [esp+14h] [ebp-4h]

  v3 = a2;
  if ( !a2 )
    v3 = (WCHAR *)&pszSubIdList;
  v5 = lstrlenW(v3) + 1;
  v16 = v5 + lstrlenW(lpString);
  v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)&hMem, 64, v16, &hMem);
  v7 = hMem;
  v8 = v6;
  if ( v6 < 0
    || (v8 = StringCchCopyW(v16, (char *)hMem, lpString, v10, v12), v8 < 0)
    || (v8 = StringCchCatW(v16, v7, v3, v11, v13), v8 < 0) )
  {
    LocalFree(v7);
    v7 = 0;
  }
  *a3 = v7;
  return v8;
}
