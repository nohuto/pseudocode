/*
 * XREFs of _IsAdvancedQuerySyntaxLocation@4 @ 0x69CB9324
 * Callers:
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall IsAdvancedQuerySyntaxLocation(_DWORD **this)
{
  BOOL v1; // edi
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF
  void *v4; // [esp+Ch] [ebp-4h] BYREF

  v1 = 1;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           &v3) >= 0 )
      v1 = (v3 & 1) == 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
