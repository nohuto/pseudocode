/*
 * XREFs of ?GetSetIconFlags@IconLayoutEngine@@AAE?BW4SetIconFlags@@_N@Z @ 0x6994E23F
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C1A9 (-LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IconLayoutEngine::GetSetIconFlags(_BYTE *this, unsigned __int8 a2)
{
  bool v2; // zf
  int result; // eax
  char v4; // cl

  v2 = this[124] == 0;
  result = a2;
  v4 = this[125];
  if ( !v2 || v4 )
  {
    result = a2 | 2;
    if ( v4 )
      return a2 | 6;
  }
  return result;
}
