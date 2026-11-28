/*
 * XREFs of ?Invoke@CProperTreeHost@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698D98C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 *     ?FilterAppNodes@CProperTreeHost@@AAEXPBG@Z @ 0x69BF4AFB (-FilterAppNodes@CProperTreeHost@@AAEXPBG@Z.c)
 */

int __stdcall CProperTreeHost::Invoke(
        CProperTreeHost *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // esi

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  v9 = 0;
  if ( a2 == 224 )
  {
    if ( a6->cArgs == 1 )
    {
      if ( a6->rgvarg->vt == 8 )
        CProperTreeHost::FilterAppNodes((CProperTreeHost *)((char *)this - 244), a6->rgvarg->bstrVal);
      else
        return -2147352568;
    }
    else
    {
      return -2147352562;
    }
  }
  else if ( a2 == 252 )
  {
    CProperTreeHost::_OnNavigate((CProperTreeHost *)((char *)this - 244));
  }
  else
  {
    return -2147024809;
  }
  return v9;
}
