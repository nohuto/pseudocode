/*
 * XREFs of ?Next@CStandardEnum@@UAGJKPAXPAK@Z @ 0x69CBC8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CStandardEnum::Next(CStandardEnum *this, unsigned int a2, char *a3, unsigned int *a4)
{
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // eax
  int i; // ebx
  unsigned int v9; // [esp+8h] [ebp-4h]

  v4 = 0;
  v9 = 0;
  v5 = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 8);
  for ( i = *((_DWORD *)this + 10) + v6 * v5; v4 < a2; v9 = v4 )
  {
    if ( v6 >= *((_DWORD *)this + 6) )
      break;
    (*((void (__thiscall **)(_DWORD, char *, int, int))this + 12))(*((_DWORD *)this + 12), a3, i, v5);
    v5 = *((_DWORD *)this + 7);
    i += v5;
    a3 += v5;
    v6 = ++*((_DWORD *)this + 8);
    v4 = v9 + 1;
  }
  if ( a4 )
    *a4 = v4;
  return v4 < a2;
}
