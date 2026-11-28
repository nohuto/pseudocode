/*
 * XREFs of ?WorkAreaToGridWorkspace@IconLayoutEngine@@AAE?AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z @ 0x69950E74
 * Callers:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z @ 0x69950D8A (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z.c)
 * Callees:
 *     ?ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@ABU2@J@Z @ 0x69950CE4 (-ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@ABU2@J@Z.c)
 *     ?CalculateGutterSize@IconLayoutEngine@@AAE?BMJJ@Z @ 0x69950EED (-CalculateGutterSize@IconLayoutEngine@@AAE-BMJJ@Z.c)
 */

float *__thiscall IconLayoutEngine::WorkAreaToGridWorkspace(IconLayoutEngine *this, float *a2, _DWORD *a3)
{
  int v5; // ecx
  int v6; // esi
  double v7; // st7
  IconLayoutEngine *v8; // ecx
  double v9; // st7
  float *result; // eax
  int v11; // ecx
  LONG x; // [esp-4h] [ebp-18h]
  LONG y; // [esp-4h] [ebp-18h]
  struct tagPOINT v14; // [esp+Ch] [ebp-8h] BYREF

  IconLayoutEngine::ConvertPhysicalScaledPointForWorkArea(this, &v14, (_DWORD *)this + 22, a3[4]);
  a2[2] = 0.0;
  a2[3] = 0.0;
  a2[4] = 0.0;
  v5 = a3[2] - *a3;
  x = v14.x;
  *(_DWORD *)a2 = (a3[2] - *a3) / v14.x;
  v6 = a3[3] - a3[1];
  *((_DWORD *)a2 + 1) = (a3[3] - a3[1]) / v14.y;
  v7 = IconLayoutEngine::CalculateGutterSize(this, v5, x);
  y = v14.y;
  a2[2] = v7;
  v9 = IconLayoutEngine::CalculateGutterSize(v8, v6, y);
  result = a2;
  v11 = a3[5];
  a2[3] = v9;
  *((_DWORD *)a2 + 4) = v11;
  return result;
}
