/*
 * XREFs of ?CancelPreview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z @ 0x69B18650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x69B18BE9 (-ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 */

int __stdcall CSelectIconSizeCommand::CancelPreview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  int v2; // ebx
  int v3; // ecx

  v2 = -2147467263;
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *((_DWORD *)this - 1));
    v2 = CIconSizeCommand::ExitPreview(*((_DWORD *)this + 16), 1);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 16) + 12),
      *((_DWORD *)this + 16),
      0);
  }
  return v2;
}
