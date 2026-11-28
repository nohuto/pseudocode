/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UAGJPAUICachedFolderPath@@@Z @ 0x69BE5C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        struct ICachedFolderPath *a2)
{
  _DWORD *v2; // edi
  int v3; // ecx
  int (__thiscall *v4)(_DWORD, struct ICachedFolderPath *, GUID *, _DWORD *); // esi

  v2 = (_DWORD *)((char *)this + 24);
  v3 = *((_DWORD *)this + 6);
  v4 = **(int (__thiscall ***)(_DWORD, struct ICachedFolderPath *, GUID *, _DWORD *))a2;
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4(v4, a2, &_GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4, v2);
}
