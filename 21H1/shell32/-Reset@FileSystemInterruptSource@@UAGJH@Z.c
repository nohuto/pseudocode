/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UAGJH@Z @ 0x69938A40
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@W7AGJH@Z @ 0x699AB5A0 (-Reset@FileSystemInterruptSource@@W7AGJH@Z.c)
 *     ?Reset@FileSystemInterruptSource@@WM@AGJH@Z @ 0x699AB5B0 (-Reset@FileSystemInterruptSource@@WM@AGJH@Z.c)
 * Callees:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF (-ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z.c)
 */

int __stdcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  int v2; // eax
  bool v4; // [esp+Fh] [ebp-9h]
  DWORD NumberOfBytesTransferred; // [esp+10h] [ebp-8h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)this + 68) )
    {
      FileSystemInterruptSource::Suspend(this, 4);
      return 0;
    }
    if ( GetTickCount() - *((_DWORD *)this + 13) > 0x3E8 )
    {
      v2 = *((_DWORD *)this + 12);
      if ( v2 )
      {
        if ( v2 == 1 )
          *((_DWORD *)this + 12) = 0;
      }
      else
      {
        *((_DWORD *)this + 12) = 2;
      }
    }
    v4 = 0;
    if ( GetOverlappedResult(*((HANDLE *)this + 28), (LPOVERLAPPED)((char *)this + 2172), &NumberOfBytesTransferred, 0)
      && !NumberOfBytesTransferred
      && *((_DWORD *)this + 543) == 268 )
    {
      *((_BYTE *)this + 2168) = 1;
    }
    else
    {
      v4 = FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting((FileSystemInterruptSource *)((char *)this - 4));
    }
    ResetEvent(*((HANDLE *)this + 15));
    *((_BYTE *)this + 2204) = 0;
    if ( !v4 )
    {
      if ( ReadDirectoryChangesW(
             *((HANDLE *)this + 28),
             (char *)this + 116,
             0x800u,
             *((_BYTE *)this + 56) != 0,
             *((_DWORD *)this + 27),
             0,
             (LPOVERLAPPED)((char *)this + 2172),
             0) )
      {
        *((_BYTE *)this + 2204) = 1;
        return 0;
      }
      *((_DWORD *)this + 19) = GetLastError();
    }
    FileSystemInterruptSource::ResetSource((char *)this - 4, 1);
    return 0;
  }
  *((_DWORD *)this + 13) = GetTickCount();
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 12) == 2 )
      *((_DWORD *)this + 12) = 0;
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
  return 0;
}
