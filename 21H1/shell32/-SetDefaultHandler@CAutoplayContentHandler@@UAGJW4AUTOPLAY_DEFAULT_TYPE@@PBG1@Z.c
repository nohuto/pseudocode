/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1@Z @ 0x69B50EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2 (-_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z.c)
 */

int __stdcall CAutoplayContentHandler::SetDefaultHandler(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // eax

  v4 = *(_DWORD *)(a1 + 8);
  v5 = a4;
  if ( !a4 )
    v5 = dword_6981F264[6 * v4];
  return _SetDefaultHandler(a2, (&off_6981F260)[6 * v4], a3, v5);
}
