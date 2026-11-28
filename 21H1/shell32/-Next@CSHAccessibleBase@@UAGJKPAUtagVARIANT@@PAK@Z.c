/*
 * XREFs of ?Next@CSHAccessibleBase@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CB1D30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CSHAccessibleBase::Next(CSHAccessibleBase *this, signed int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  int v5; // edi
  CSHAccessibleBase *v6; // eax
  int v7; // ecx
  LONG v8; // edx

  v5 = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 120))((char *)this - 8);
  v6 = this;
  v7 = 0;
  v8 = *((_DWORD *)this + 1);
  if ( a2 > 0 )
  {
    do
    {
      if ( v8 >= v5 )
        break;
      ++v7;
      ++v8;
      a3->vt = 3;
      a3->lVal = v8;
      ++a3;
    }
    while ( v7 < a2 );
    v6 = this;
  }
  *((_DWORD *)v6 + 1) = v8;
  if ( a4 )
    *a4 = v7;
  return v7 < a2;
}
