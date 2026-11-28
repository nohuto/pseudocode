/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AAE?AUIconGridPosition@@ABUWorkAreaWithDPI@@IABUtagPOINT@@@Z @ 0x6994DB92
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z @ 0x6994DA6F (-PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z.c)
 * Callees:
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __thiscall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(int this, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int v6; // eax
  double v7; // st7
  bool v8; // zf
  int result; // eax
  float v10; // [esp+14h] [ebp-Ch]
  int v11; // [esp+18h] [ebp-8h]
  float v12; // [esp+18h] [ebp-8h]
  float v13; // [esp+18h] [ebp-8h]
  float v14; // [esp+18h] [ebp-8h]
  float v15; // [esp+1Ch] [ebp-4h]
  float v16; // [esp+1Ch] [ebp-4h]

  v5 = a3[4];
  v11 = v5 * *(_DWORD *)(this + 88) / 96;
  v15 = (float)(*a5 - (v11 - v5 * *(_DWORD *)(this + 108) / 96) / 2 - *a3);
  v12 = (float)v11;
  v6 = a5[1] - a3[1];
  v13 = v15 / v12;
  v7 = v13;
  *(float *)a2 = v13;
  v14 = (float)v6;
  v10 = (float)(v5 * *(_DWORD *)(this + 92) / 96);
  v8 = *(_BYTE *)(this + 124) == 0;
  v16 = v14 / v10;
  *(float *)(a2 + 4) = v16;
  if ( !v8 || *(_BYTE *)(this + 125) )
  {
    *(float *)a2 = (float)(int)_o_floor(v7 + 0.5);
    *(float *)(a2 + 4) = (float)(int)_o_floor(v16 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
