/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IAEMM@Z @ 0x69939472
 * Callers:
 *     ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4 (-GetRelevance@CUADBLog@@QAEMPBG@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

double __thiscall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  double v3; // st7
  bool v4; // c0
  double v5; // st7
  double v6; // st7
  int v7; // ecx
  double v8; // st7
  unsigned int i; // edx
  double v11; // st6
  float v12; // [esp+Ch] [ebp-Ch]
  float v13; // [esp+10h] [ebp-8h]
  float v14; // [esp+10h] [ebp-8h]
  float v15; // [esp+10h] [ebp-8h]
  float v16; // [esp+10h] [ebp-8h]
  float v17; // [esp+10h] [ebp-8h]
  float v18; // [esp+10h] [ebp-8h]
  float v19; // [esp+14h] [ebp-4h]

  v13 = (float)(unsigned int)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 18) + 28))(*((_DWORD *)this + 18));
  v3 = v13;
  v14 = (float)g_dwSessTime;
  v4 = v3 / v14 > 1.0;
  v5 = 1.0;
  if ( !v4 )
  {
    v15 = (float)(unsigned int)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 18) + 28))(*((_DWORD *)this + 18));
    v6 = v15;
    v16 = (float)g_dwSessTime;
    v5 = v6 / v16;
  }
  v7 = *((_DWORD *)this + 14);
  v17 = v5;
  v19 = v17 * a2;
  v18 = 1.0;
  if ( v7 < 0 )
  {
    v8 = v18;
    return (float)(v19 / v8);
  }
  for ( i = 0; i < 10; ++i )
  {
    v12 = *((float *)this + v7 + 4);
    if ( v12 < 0.0 )
      break;
    --v7;
    v11 = flt_69899524[i];
    v18 = v18 + v11;
    v19 = v11 * v12 + v19;
    if ( v7 < 0 )
      v7 = 9;
  }
  v8 = v18;
  if ( v18 != 0.0 )
    return (float)(v19 / v8);
  return v19;
}
