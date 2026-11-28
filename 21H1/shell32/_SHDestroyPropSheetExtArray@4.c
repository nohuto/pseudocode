/*
 * XREFs of _SHDestroyPropSheetExtArray@4 @ 0x698F6E10
 * Callers:
 *     _SHCreatePropSheetExtArrayEx@16 @ 0x698F6D50 (_SHCreatePropSheetExtArrayEx@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall SHDestroyPropSheetExtArray(HPSXA hpsxa)
{
  unsigned int v1; // ebx
  HPSXA v2; // eax
  HPSXA v3; // [esp+8h] [ebp-4h]

  v1 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    v2 = hpsxa + 2;
    v3 = hpsxa + 2;
    do
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v2 + 8))(*(_DWORD *)(**(_DWORD **)v2 + 8), *(_DWORD *)v2);
      ++v1;
      v2 = ++v3;
    }
    while ( v1 < *(_DWORD *)hpsxa );
  }
  LocalFree(hpsxa);
}
