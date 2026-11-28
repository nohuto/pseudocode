/*
 * XREFs of ?DisconnectObject@FtmBase@WRL@Microsoft@@UAGJK@Z @ 0x69A377C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 32))(
             *(_DWORD *)(*(_DWORD *)v2 + 32),
             v2,
             a2);
  else
    return -2147024882;
}
