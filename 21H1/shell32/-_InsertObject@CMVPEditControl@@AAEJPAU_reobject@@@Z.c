/*
 * XREFs of ?_InsertObject@CMVPEditControl@@AAEJPAU_reobject@@@Z @ 0x69B3C190
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4 (-_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z @ 0x69B3DEBE (-_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z.c)
 */

int __thiscall CMVPEditControl::_InsertObject(CMVPEditControl *this, struct _reobject *a2)
{
  int result; // eax

  result = CMVPEditControl::_ReplaceSelInSnapshot(this, L" ");
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct _reobject *))(**((_DWORD **)this + 59) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 59) + 28),
             *((_DWORD *)this + 59),
             a2);
  return result;
}
