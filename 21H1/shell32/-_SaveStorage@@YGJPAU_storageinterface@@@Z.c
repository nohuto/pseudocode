/*
 * XREFs of ?_SaveStorage@@YGJPAU_storageinterface@@@Z @ 0x69CBFAA9
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall _SaveStorage(_DWORD *this)
{
  int v2; // edi
  int v3; // ecx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, int); // ecx
  int v5; // eax
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx

  v2 = -2147418113;
  v3 = this[2];
  if ( !v3 )
  {
    if ( *this )
    {
      v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 16))(*(_DWORD *)(*(_DWORD *)*this + 16), *this);
      if ( v2 )
        return v2;
      v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 24))(
             *(_DWORD *)(*(_DWORD *)*this + 24),
             *this,
             this[1],
             0);
      if ( v2 < 0 )
        return v2;
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 28))(
               *(_DWORD *)(*(_DWORD *)*this + 28),
               *this,
               this[1]);
    }
    else
    {
      v6 = this[4];
      if ( !v6 )
        return v2;
      v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), this[4]);
      if ( v2 )
        return v2;
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this[4] + 24);
      return v7(v7, this[4], this[5], 0);
    }
  }
  v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3);
  if ( !v2 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(*(_DWORD *)this[2] + 28);
    v2 = v4(v4, this[2], this[3], 1);
    if ( v2 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)this[2] + 36))(*(_DWORD *)(*(_DWORD *)this[2] + 36), this[2]);
      v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)this[3] + 36))(
             *(_DWORD *)(*(_DWORD *)this[3] + 36),
             this[3],
             0);
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)this[2] + 32))(
             *(_DWORD *)(*(_DWORD *)this[2] + 32),
             this[2],
             0);
      if ( v5 >= 0 )
        return v5;
    }
  }
  return v2;
}
