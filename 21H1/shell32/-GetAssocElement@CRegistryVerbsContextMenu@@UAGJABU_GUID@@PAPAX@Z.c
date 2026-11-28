/*
 * XREFs of ?GetAssocElement@CRegistryVerbsContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69B16A70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::GetAssocElement(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD **v3; // ecx

  *a3 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 7);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  else
    return -2147467262;
}
