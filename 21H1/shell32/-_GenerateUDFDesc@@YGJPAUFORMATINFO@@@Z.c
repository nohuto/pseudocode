/*
 * XREFs of ?_GenerateUDFDesc@@YGJPAUFORMATINFO@@@Z @ 0x69A6B844
 * Callers:
 *     ?_EnumFileSystems@CFormatEngine@@AAEJPAPAUFORMATINFO@@PAK@Z @ 0x69A6B5E1 (-_EnumFileSystems@CFormatEngine@@AAEJPAPAUFORMATINFO@@PAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __thiscall _GenerateUDFDesc(int this)
{
  void **v2; // esi
  int v3; // ecx
  HMODULE v4; // ecx
  int result; // eax
  int v6; // [esp-10h] [ebp-18h]
  int v7; // [esp-8h] [ebp-10h]

  v2 = (void **)(this + 200);
  if ( StrCmpICW((LPCWSTR)(this + 136), L"UDF") )
  {
    result = 0;
    *v2 = 0;
  }
  else
  {
    v7 = v3;
    v6 = v3;
    if ( *(_WORD *)(this + 2) == 258 || *(_WORD *)(this + 2) == 336 )
      v4 = g_hinst;
    else
      v4 = g_hinst;
    return TResourceStringAllocCopyEx<unsigned short *>(v4, this, v6, ResourceStringAllocCopyExLocalAlloc, v7, v2);
  }
  return result;
}
