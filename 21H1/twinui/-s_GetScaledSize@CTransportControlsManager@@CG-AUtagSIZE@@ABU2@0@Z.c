/*
 * XREFs of ?s_GetScaledSize@CTransportControlsManager@@CG?AUtagSIZE@@ABU2@0@Z @ 0x103CB33B
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B (-_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __fastcall CTransportControlsManager::s_GetScaledSize(int *a1, int *a2)
{
  int v2; // eax
  double v3; // st6
  double v4; // st5
  float v6; // [esp+0h] [ebp-8h]
  float v7; // [esp+0h] [ebp-8h]
  float v8; // [esp+0h] [ebp-8h]
  float v9; // [esp+0h] [ebp-8h]
  float v10; // [esp+4h] [ebp-4h]

  v2 = a1[1];
  v6 = (float)*a1;
  v3 = v6;
  if ( *a1 <= v2 )
  {
    v8 = (float)a2[1];
    v10 = (float)v2;
    v4 = v8 / v10;
  }
  else
  {
    v7 = (float)*a2;
    v4 = v7 / v3;
  }
  v9 = v4;
  return (int)(v3 * v9);
}
