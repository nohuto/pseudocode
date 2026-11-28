/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SGHK@Z @ 0x69B4F252
 * Callers:
 *     ?Initialize@CAutoplayContentHandler@@UAGJKPBG@Z @ 0x69B4F280 (-Initialize@CAutoplayContentHandler@@UAGJKPBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  int v1; // eax
  int v2; // esi
  int v3; // edx
  int v4; // ecx

  v1 = a1;
  v2 = -1;
  if ( (a1 & 0x100) != 0 )
    v1 = 256;
  v3 = 0;
  v4 = 1;
  do
  {
    if ( v1 == v4 )
      v2 = v3;
    ++v3;
    v4 = dword_6981F258[6 * v3];
  }
  while ( v4 );
  return v2;
}
