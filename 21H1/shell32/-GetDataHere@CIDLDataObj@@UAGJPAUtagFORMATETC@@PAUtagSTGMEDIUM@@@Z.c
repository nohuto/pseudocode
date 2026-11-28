/*
 * XREFs of ?GetDataHere@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69A78B50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CIDLDataObj::GetDataHere(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 6);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_DWORD *)v3 + 16))(
             *(_DWORD *)(*(_DWORD *)v3 + 16),
             v3,
             a2,
             a3);
  else
    return -2147467263;
}
