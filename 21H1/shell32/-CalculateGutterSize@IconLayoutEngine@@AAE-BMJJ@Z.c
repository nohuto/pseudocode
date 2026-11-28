/*
 * XREFs of ?CalculateGutterSize@IconLayoutEngine@@AAE?BMJJ@Z @ 0x69950EED
 * Callers:
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AAE?AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z @ 0x69950E74 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AAE-AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z.c)
 * Callees:
 *     <none>
 */

double __thiscall IconLayoutEngine::CalculateGutterSize(IconLayoutEngine *this, int a2, int a3)
{
  double v3; // st7
  float v5; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]

  if ( *((_BYTE *)this + 124) || *((_BYTE *)this + 125) )
    return 0.0;
  v5 = (float)(a2 % a3);
  v3 = v5;
  v6 = (float)a3;
  return (float)(v3 / v6);
}
