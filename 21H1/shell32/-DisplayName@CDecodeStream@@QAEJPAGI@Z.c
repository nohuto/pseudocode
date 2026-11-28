/*
 * XREFs of ?DisplayName@CDecodeStream@@QAEJPAGI@Z @ 0x69AF61C9
 * Callers:
 *     ?DisplayName@CImageData@@UAGJPAGI@Z @ 0x69AF6270 (-DisplayName@CImageData@@UAGJPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDecodeStream::DisplayName(const WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // esi
  unsigned __int16 *FileNameW; // eax
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-50h]
  LPVOID pv[18]; // [esp+8h] [ebp-4Ch] BYREF

  v3 = -2147467259;
  if ( this[12] )
  {
    FileNameW = PathFindFileNameW(this + 12);
    if ( FileNameW )
      return StringCchCopyW(a3, (char *)a2, FileNameW, v7, v8);
  }
  else
  {
    v5 = *((_DWORD *)this + 1);
    if ( v5 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, _DWORD))(*(_DWORD *)v5 + 48))(
             *(_DWORD *)(*(_DWORD *)v5 + 48),
             v5,
             pv,
             0);
      if ( v3 >= 0 )
      {
        if ( pv[0] )
        {
          v3 = StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)pv[0], v7, v8);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return v3;
}
