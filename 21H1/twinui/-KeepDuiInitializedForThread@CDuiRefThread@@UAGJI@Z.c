/*
 * XREFs of ?KeepDuiInitializedForThread@CDuiRefThread@@UAGJI@Z @ 0x1035D560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDuiRefThread::KeepDuiInitializedForThread(CDuiRefThread *this, unsigned int a2)
{
  int inited; // esi
  bool v3; // zf

  inited = 0;
  if ( !*((_BYTE *)this + 4) )
  {
    inited = InitProcessPriv(14, &_ImageBase, 1, 0, 0);
    if ( inited >= 0 )
    {
      inited = InitThread(a2);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        v3 = *((_BYTE *)this + 5) == 0;
        *((_BYTE *)this + 4) = 1;
        if ( !v3 )
          SkipDLLUnloadInitChecks();
      }
    }
  }
  return inited;
}
