/*
 * XREFs of ?GetCapacity@CShellDriveProps@@UAEJPA_K0@Z @ 0x69ADB160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall CShellDriveProps::GetCapacity(
        CShellDriveProps *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, const PROPERTYKEY *, unsigned __int64 *); // ecx

  v4 = -2147467259;
  if ( !(*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, unsigned __int64 *))(**((_DWORD **)this + 3) + 76))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 76),
          *((_DWORD *)this + 3),
          &PKEY_FreeSpace,
          a2) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, unsigned __int64 *))(**((_DWORD **)this + 3) + 76);
    return v5(v5, *((_DWORD *)this + 3), &PKEY_Capacity, a3) != 0 ? 0x80004005 : 0;
  }
  return v4;
}
