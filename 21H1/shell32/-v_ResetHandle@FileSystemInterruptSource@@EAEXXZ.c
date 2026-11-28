/*
 * XREFs of ?v_ResetHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69AB4EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF (-ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z.c)
 */

void __thiscall FileSystemInterruptSource::v_ResetHandle(FileSystemInterruptSource *this)
{
  char v2; // bl
  _OVERLAPPED *v3; // edi
  BOOL v4; // eax
  DWORD NumberOfBytesTransferred; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  v3 = (_OVERLAPPED *)((char *)this + 2176);
  if ( GetOverlappedResult(*((HANDLE *)this + 29), (LPOVERLAPPED)this + 68, &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && LODWORD(v3->Internal) == 268 )
  {
    *((_BYTE *)this + 2172) = 1;
  }
  else
  {
    v2 = FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(this);
  }
  ResetEvent(*((HANDLE *)this + 16));
  v4 = 0;
  *((_BYTE *)this + 2208) = 0;
  if ( !v2 )
  {
    LOBYTE(v4) = *((_BYTE *)this + 60) != 0;
    if ( ReadDirectoryChangesW(*((HANDLE *)this + 29), (char *)this + 120, 0x800u, v4, *((_DWORD *)this + 28), 0, v3, 0) )
    {
      *((_BYTE *)this + 2208) = 1;
      return;
    }
    *((_DWORD *)this + 20) = GetLastError();
  }
  FileSystemInterruptSource::ResetSource((_OVERLAPPED *)this, 1);
}
