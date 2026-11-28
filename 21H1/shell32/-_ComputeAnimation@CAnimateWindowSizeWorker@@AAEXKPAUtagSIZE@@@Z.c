/*
 * XREFs of ?_ComputeAnimation@CAnimateWindowSizeWorker@@AAEXKPAUtagSIZE@@@Z @ 0x69B8719F
 * Callers:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AAEXI@Z @ 0x69B8731D (-_WindowSize@CAnimateWindowSizeWorker@@AAEXI@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AAENNNN@Z @ 0x69B872A6 (-_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AAENNNN@Z.c)
 */

void __thiscall CAnimateWindowSizeWorker::_ComputeAnimation(
        CAnimateWindowSizeWorker *this,
        unsigned int a2,
        struct tagSIZE *a3)
{
  double v4; // st7
  int v5; // eax
  double v6; // st6
  struct tagSIZE *v7; // esi
  int v8; // ecx
  double v9; // st7
  LONG v10; // eax
  double v11; // st7
  CAnimateWindowSizeWorker *v12; // ecx
  double v13; // [esp+10h] [ebp-20h]
  double v14; // [esp+28h] [ebp-8h]

  v4 = (double)(a2 - *((_DWORD *)this + 8)) / (double)*((unsigned int *)this + 5);
  v5 = *((_DWORD *)this + 6);
  v14 = v4;
  if ( v5 )
  {
    if ( v5 != 1 )
      return;
    v6 = (double)(*((_DWORD *)this + 3) - *((_DWORD *)this + 1)) * v4 + (double)*((int *)this + 1);
    v7 = a3;
    v8 = *((_DWORD *)this + 2);
    a3->cx = (int)v6;
    v9 = v4 * (double)(*((_DWORD *)this + 4) - v8) + (double)v8;
  }
  else
  {
    v10 = (int)CAnimateWindowSizeWorker::_ComputeSCurveAnimation(
                 this,
                 v4,
                 (double)*((int *)this + 1),
                 (double)*((int *)this + 3));
    v7 = a3;
    v13 = (double)*((int *)this + 4);
    v11 = (double)*((int *)this + 2);
    a3->cx = v10;
    v9 = CAnimateWindowSizeWorker::_ComputeSCurveAnimation(v12, v14, v11, v13);
  }
  v7->cy = (int)v9;
}
