/*
 * XREFs of ?GetType@CFileSystemDriveProps@@UAEJPAGH@Z @ 0x69ADB720
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFileSystemDriveProps::GetType(
        CFileSystemDriveProps *this,
        unsigned __int16 *lpBuffer,
        int cchBufferMax)
{
  *lpBuffer = 0;
  if ( (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 168))(*((_DWORD *)this + 3)) )
    LoadStringW(g_hinst, 0x245Cu, lpBuffer, cchBufferMax);
  else
    (*(void (__thiscall **)(_DWORD, unsigned __int16 *, int))(**((_DWORD **)this + 3) + 84))(
      *((_DWORD *)this + 3),
      lpBuffer,
      cchBufferMax);
  return 0;
}
