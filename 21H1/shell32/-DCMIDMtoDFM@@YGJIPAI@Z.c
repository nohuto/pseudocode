/*
 * XREFs of ?DCMIDMtoDFM@@YGJIPAI@Z @ 0x69A75E61
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DCMIDMtoDFM(int a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // eax

  v2 = -2147024809;
  v3 = 0;
  while ( dword_6987DA2C[2 * v3] != a1 )
  {
    if ( (unsigned int)++v3 >= 8 )
      return v2;
  }
  v2 = 0;
  *a2 = dword_6987DA28[2 * v3];
  return v2;
}
