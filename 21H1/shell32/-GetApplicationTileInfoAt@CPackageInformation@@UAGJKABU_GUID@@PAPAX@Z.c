/*
 * XREFs of ?GetApplicationTileInfoAt@CPackageInformation@@UAGJKABU_GUID@@PAPAX@Z @ 0x69BE4CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPackageInformation::GetApplicationTileInfoAt(
        CPackageInformation *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  _DWORD **v5; // [esp-10h] [ebp-10h]

  *a4 = 0;
  if ( a2 >= *((_DWORD *)this + 5) )
    return -2147023728;
  v5 = *(_DWORD ***)(*((_DWORD *)this + 4) + 4 * a2);
  return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
}
