/*
 * XREFs of ?Skip@CSHAccessibleBase@@UAGJK@Z @ 0x69CB1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CSHAccessibleBase::Skip(CSHAccessibleBase *this, unsigned int a2)
{
  int v2; // eax

  v2 = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 120))((char *)this - 8);
  *((_DWORD *)this + 1) += a2;
  if ( *((_DWORD *)this + 1) > v2 )
  {
    *((_DWORD *)this + 1) = v2;
    return 1;
  }
  return *((_DWORD *)this + 1) >= v2;
}
