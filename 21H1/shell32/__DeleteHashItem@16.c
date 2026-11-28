/*
 * XREFs of __DeleteHashItem@16 @ 0x69A10F2C
 * Callers:
 *     _EnumHashItems@12 @ 0x69A10E64 (_EnumHashItems@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HLOCAL __stdcall _DeleteHashItem(void *a1, unsigned int a2, int a3, _DWORD *a4)
{
  if ( *a4 )
    ((void (__thiscall *)(_DWORD, void *, unsigned int, int, _DWORD))*a4)(*a4, a1, a2, a3, a4[1]);
  return LocalFree((HLOCAL)(a2 - *(_DWORD *)(*(_DWORD *)a1 + 8) - 8));
}
