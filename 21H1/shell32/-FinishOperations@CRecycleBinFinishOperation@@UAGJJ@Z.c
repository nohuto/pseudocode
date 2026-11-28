/*
 * XREFs of ?FinishOperations@CRecycleBinFinishOperation@@UAGJJ@Z @ 0x69B98620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

int __stdcall CRecycleBinFinishOperation::FinishOperations(CRecycleBinFinishOperation *this, int a2)
{
  int v2; // eax

  SHChangeNotify(0, 0x1000u, 0, 0);
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 28),
         *((_DWORD *)this + 4));
  if ( v2 >= 0 )
    UpdateRecycleBinIcon((void *)(v2 != 0));
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 16),
    *((_DWORD *)this + 2),
    *((_DWORD *)this + 3));
  return 0;
}
