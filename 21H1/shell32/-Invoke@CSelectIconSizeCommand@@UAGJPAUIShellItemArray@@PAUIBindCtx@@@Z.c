/*
 * XREFs of ?Invoke@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B195A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x69B18BE9 (-ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 *     ?_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x69B19CB9 (-_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

int __stdcall CSelectIconSizeCommand::Invoke(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // ecx
  enum FOLDERVIEWMODE v5; // [esp+0h] [ebp-4h]
  int savedregs; // [esp+4h] [ebp+0h]

  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *((_DWORD *)this - 1));
    CIconSizeCommand::ExitPreview(*((_DWORD *)this + 16), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 16) + 12),
      *((_DWORD *)this + 16),
      0);
  }
  return _SetViewModeAndIconSizeForSite(*((struct IUnknown **)this + 14), v5, savedregs);
}
