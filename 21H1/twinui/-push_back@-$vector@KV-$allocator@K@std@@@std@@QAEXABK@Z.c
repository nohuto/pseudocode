/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QAEXABK@Z @ 0x10109B1E
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@PAVCTrackedWindow@@V?$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z @ 0x100E427E (-_Reserve@-$vector@PAVCTrackedWindow@@V-$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<unsigned long>::push_back(int *this, int *a2)
{
  int *v3; // ecx
  int result; // eax
  int v6; // eax
  int v7; // edi

  v3 = (int *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v6 = *this;
    v7 = ((int)a2 - *this) >> 2;
    if ( v3 == (int *)this[2] )
    {
      std::vector<CTrackedWindow *>::_Reserve(this, (int)v3);
      v6 = *this;
      v3 = (int *)this[1];
    }
    result = *(_DWORD *)(v6 + 4 * v7);
  }
  else
  {
    if ( v3 == (int *)this[2] )
    {
      std::vector<CTrackedWindow *>::_Reserve(this, (int)v3);
      v3 = (int *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  this[1] += 4;
  return result;
}
