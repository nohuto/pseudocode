/*
 * XREFs of ?DFMtoDCMIDM@@YGJIPAI@Z @ 0x69A75E8B
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z @ 0x69A781CA (-_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DFMtoDCMIDM(int a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // eax

  v2 = -2147467259;
  v3 = 0;
  while ( dword_6987DA28[2 * v3] != a1 )
  {
    if ( (unsigned int)++v3 >= 8 )
      return v2;
  }
  v2 = 0;
  *a2 = dword_6987DA2C[2 * v3];
  return v2;
}
