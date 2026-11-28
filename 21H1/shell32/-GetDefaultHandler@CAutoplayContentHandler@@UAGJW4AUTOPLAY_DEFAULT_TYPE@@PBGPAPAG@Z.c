/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAPAG@Z @ 0x69B4E650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z @ 0x69B52347 (-_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z.c)
 */

int __stdcall CAutoplayContentHandler::GetDefaultHandler(int a1, int a2, int a3, char **a4)
{
  int v4; // ecx
  int v6; // eax
  int v7; // ecx

  if ( (*(_BYTE *)(a1 + 12) & 1) != 0 && SHWindowsPolicy(POLID_NoAutorun) == 2 )
    return _AllocStringWorker<CTCoAllocPolicy>(L"MSAutoRun", 9u, v4, a4);
  v6 = a3;
  v7 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
    v6 = dword_6981F264[6 * v7];
  return _GetDefaultHandler(a2, (&off_6981F260)[6 * v7], v6, a4);
}
