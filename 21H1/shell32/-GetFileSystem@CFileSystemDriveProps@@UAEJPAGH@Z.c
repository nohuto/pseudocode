/*
 * XREFs of ?GetFileSystem@CFileSystemDriveProps@@UAEJPAGH@Z @ 0x69ADB1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFileSystemDriveProps::GetFileSystem(
        CFileSystemDriveProps *this,
        unsigned __int16 *lpBuffer,
        int cchBufferMax)
{
  *lpBuffer = 0;
  if ( !(*(int (__thiscall **)(_DWORD, unsigned __int16 *, int))(**((_DWORD **)this + 3) + 80))(
          *((_DWORD *)this + 3),
          lpBuffer,
          cchBufferMax)
    || !*lpBuffer )
  {
    if ( ((*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 228))(*((_DWORD *)this + 3))
       || (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 184))(*((_DWORD *)this + 3))
       || (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 196))(*((_DWORD *)this + 3)))
      && !(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 244))(*((_DWORD *)this + 3))
      || (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 180))(*((_DWORD *)this + 3))
      && (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 3) + 168))(*((_DWORD *)this + 3)) )
    {
      LoadStringW(g_hinst, 0x7020u, lpBuffer, cchBufferMax);
    }
    else
    {
      *lpBuffer = 0;
    }
  }
  return 0;
}
