/*
 * XREFs of ?SetDriveLabel@CMountPoint@@UAEJPAUHWND__@@PBG@Z @ 0x69B57BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMountPoint::SetDriveLabel(CMountPoint *this, HWND a2, const unsigned __int16 *a3)
{
  return (*(int (__thiscall **)(CMountPoint *, HWND, const unsigned __int16 *))(*(_DWORD *)this + 64))(this, a2, a3);
}
