/*
 * XREFs of ?Preview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z @ 0x69B19850
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnterPreview@CIconSizeCommand@@QAEJXZ @ 0x69B186A4 (-EnterPreview@CIconSizeCommand@@QAEJXZ.c)
 *     ?_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x69B19CB9 (-_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

int __stdcall CSelectIconSizeCommand::Preview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  int v2; // ebx
  int v3; // ecx
  enum FOLDERVIEWMODE v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+4h] [ebp-4h]

  v2 = -2147467263;
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *((_DWORD *)this - 1));
    v2 = CIconSizeCommand::EnterPreview(*((CIconSizeCommand **)this + 16));
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 16) + 12),
      *((_DWORD *)this + 16),
      0);
    if ( v2 >= 0 )
      return _SetViewModeAndIconSizeForSite(*((struct IUnknown **)this + 14), v5, v6);
  }
  return v2;
}
