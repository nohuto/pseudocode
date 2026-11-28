/*
 * XREFs of ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UAGJPAUIStream@@@Z @ 0x69A38620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, struct IStream *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IStream *))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             a2);
  else
    return -2147024882;
}
