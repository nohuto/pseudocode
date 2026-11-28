/*
 * XREFs of ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UAGJQBQBGI@Z @ 0x69CB6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 */

int __userpurge CContextMenuOnContextMenuArray::SetInvokeVerbs@<eax>(
        const unsigned __int16 *const *a1@<ebx>,
        CContextMenuOnContextMenuArray *this,
        const unsigned __int16 *const *a3,
        struct IContextMenu *a4)
{
  unsigned int v4; // esi
  char *v5; // ebx
  const unsigned __int16 *const *v7; // [esp-4h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-8h]

  v4 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    v7 = a1;
    v5 = (char *)this + 36;
    do
    {
      IContextMenu_SetInvokeVerbs((int)a3, *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v5, a4, v7, v8);
      ++v4;
      v5 += 4;
    }
    while ( v4 < *((_DWORD *)this + 2) );
  }
  return 0;
}
