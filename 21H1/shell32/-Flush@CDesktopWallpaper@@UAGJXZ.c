/*
 * XREFs of ?Flush@CDesktopWallpaper@@UAGJXZ @ 0x69C884B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CDesktopWallpaper::Flush(CDesktopWallpaper *this)
{
  int v1; // esi
  _BYTE *v2; // eax
  UINT_PTR v4; // [esp-4h] [ebp-Ch]
  int v5; // [esp+4h] [ebp-4h] OVERLAPPED

  v1 = 1;
  v2 = (_BYTE *)*((_DWORD *)this + 194);
  if ( v2 && (*v2 & 0x1F) != 0 )
  {
    LODWORD(v4) = 3;
    KillTimer(*((HWND *)this - 3), v4);
    v1 = 0;
    PostMessageW(*((HWND *)this - 3), 0x113u, 3uLL, *(LPARAM *)(&v5 - 1));
  }
  return v1;
}
