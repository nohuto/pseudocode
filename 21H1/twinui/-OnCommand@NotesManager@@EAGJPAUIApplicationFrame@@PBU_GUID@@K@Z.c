/*
 * XREFs of ?OnCommand@NotesManager@@EAGJPAUIApplicationFrame@@PBU_GUID@@K@Z @ 0x100D9180
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58 (-_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z.c)
 */

int __stdcall NotesManager::OnCommand(
        NotesManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( *((_BYTE *)this + 292) )
    return 0;
  if ( IsEqualGUID(v5, savedregs) )
    return NotesManager::_DismissViewForFrame((NotesManager *)((char *)this - 72), a2);
  return -2147467259;
}
