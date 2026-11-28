/*
 * XREFs of ??_GCFlowBase@@MAEPAXI@Z @ 0x1036E770
 * Callers:
 *     <none>
 * Callees:
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

CFlowBase *__thiscall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  *(_DWORD *)this = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
