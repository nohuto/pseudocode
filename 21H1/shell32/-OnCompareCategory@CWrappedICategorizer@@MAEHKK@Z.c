/*
 * XREFs of ?OnCompareCategory@CWrappedICategorizer@@MAEHKK@Z @ 0x69A82110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CWrappedICategorizer::OnCompareCategory(CWrappedICategorizer *this, unsigned int a2, unsigned int a3)
{
  int v3; // eax

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int, unsigned int))(**((_DWORD **)this + 28) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 28) + 24),
         *((_DWORD *)this + 28),
         1,
         a2,
         a3);
  if ( v3 < 0 )
    return a2 - a3;
  else
    return (__int16)v3;
}
