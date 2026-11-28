/*
 * XREFs of ?GetModuleTargetArchitecture@@YGKPBG@Z @ 0x69A7EF55
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall GetModuleTargetArchitecture(const WCHAR *this)
{
  int v1; // esi
  HANDLE FileW; // edi
  DWORD v3; // eax
  _BYTE v5[4]; // [esp+10h] [ebp-140h] BYREF
  unsigned __int16 v6; // [esp+14h] [ebp-13Ch]
  _WORD Buffer[30]; // [esp+108h] [ebp-48h] BYREF
  LONG lDistanceToMove; // [esp+144h] [ebp-Ch]
  DWORD NumberOfBytesRead; // [esp+148h] [ebp-8h] BYREF

  v1 = 0;
  FileW = CreateFileW(this, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    if ( ReadFile(FileW, Buffer, 0x40u, &NumberOfBytesRead, 0) )
    {
      if ( NumberOfBytesRead == 64 && Buffer[0] == 23117 )
      {
        v3 = SetFilePointer(FileW, lDistanceToMove, 0, 0);
        if ( v3 == lDistanceToMove && ReadFile(FileW, v5, 0xF8u, &NumberOfBytesRead, 0) && NumberOfBytesRead == 248 )
          v1 = v6;
      }
    }
    CloseHandle(FileW);
  }
  return v1;
}
