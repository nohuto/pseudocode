/*
 * XREFs of ?push_back@?$vector@NV?$allocator@N@std@@@std@@QAEX$$QAN@Z @ 0x10277AD7
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Inside@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInputDialMenuItem@@@Z @ 0x1027618B (-_Inside@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInput.c)
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x102765DD (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IAEXI@Z.c)
 */

char __thiscall std::vector<double>::push_back(unsigned int *this, double *a2)
{
  unsigned int v3; // eax
  double *v4; // edx
  _DWORD *v5; // ecx
  int v6; // edi
  double v7; // st7

  LOBYTE(v3) = std::vector<InputDialMenuItem>::_Inside(this, (unsigned int)a2);
  if ( (_BYTE)v3 )
  {
    v3 = *this;
    v6 = (int)((int)a2 - *this) >> 3;
    if ( v4 == (double *)this[2] )
    {
      std::vector<double>::_Reserve(v5, (int)v5);
      v3 = *this;
      v4 = (double *)this[1];
    }
    v7 = *(double *)(v3 + 8 * v6);
  }
  else
  {
    if ( v4 == (double *)this[2] )
    {
      LOBYTE(v3) = std::vector<double>::_Reserve(v5, (int)v5);
      v4 = (double *)this[1];
    }
    v7 = *a2;
  }
  *v4 = v7;
  this[1] += 8;
  return v3;
}
