/*
 * XREFs of _SHCreateSharedMutex@12 @ 0x69922E07
 * Callers:
 *     ?Lock@CBaseMutex@@QAEJK@Z @ 0x69922D99 (-Lock@CBaseMutex@@QAEJK@Z.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AAEHXZ @ 0x6995B471 (-_EnterExclusive@CLowDiskSpaceUI@@AAEHXZ.c)
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AAEHXZ @ 0x6996DEB3 (-_EnterExclusiveBurning@CCDBurn@@AAEHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AAEHXZ @ 0x69A6B576 (-_EnterExclusive@CCheckDiskDialog@@AAEHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AAEJXZ @ 0x69B8E246 (-_EnterExclusive@CWSDPublisher@@AAEJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AAEJXZ @ 0x69BFEB7F (-_OpenMutexForDrive@CUdfFormatter@@AAEJXZ.c)
 * Callees:
 *     _CreateNamedMutex @ 0x69922E42 (_CreateNamedMutex.c)
 */

int __fastcall SHCreateSharedMutex(int a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v4; // esi
  HANDLE NamedMutex; // ecx
  signed int LastError; // eax
  bool v8; // sf

  v4 = 0;
  NamedMutex = OpenMutexW(0x100001u, 0, a2);
  if ( !NamedMutex )
    NamedMutex = (HANDLE)CreateNamedMutex(a2);
  *a3 = NamedMutex;
  if ( !NamedMutex )
  {
    LastError = GetLastError();
    v4 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v4;
}
