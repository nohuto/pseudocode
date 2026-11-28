/*
 * XREFs of ?_FileDescToWin32FileData@@YGJPBU_FILEDESCRIPTORW@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5D643
 * Callers:
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall _FileDescToWin32FileData(unsigned __int16 *a1, char *a2)
{
  int v4; // eax
  int v5; // eax
  size_t v7; // [esp-4h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  LODWORD(v7) = 592;
  memset(a2, 0, v7);
  v4 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    *(_DWORD *)a2 = *((_DWORD *)a1 + 9);
    v4 = *(_DWORD *)a1;
  }
  if ( (v4 & 8) != 0 )
  {
    *((_DWORD *)a2 + 1) = *((_DWORD *)a1 + 10);
    *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 11);
    v4 = *(_DWORD *)a1;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 12);
    *((_DWORD *)a2 + 4) = *((_DWORD *)a1 + 13);
    v4 = *(_DWORD *)a1;
  }
  if ( (v4 & 0x20) != 0 )
  {
    *((_DWORD *)a2 + 5) = *((_DWORD *)a1 + 14);
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 15);
    v4 = *(_DWORD *)a1;
  }
  if ( (v4 & 0x40) != 0 )
  {
    *((_DWORD *)a2 + 7) = *((_DWORD *)a1 + 16);
    v5 = *((_DWORD *)a1 + 17);
  }
  else
  {
    v5 = -1;
    *((_DWORD *)a2 + 7) = -1;
  }
  *((_DWORD *)a2 + 8) = v5;
  return StringCchCopyW(260, a2 + 44, a1 + 36, v8, v9);
}
