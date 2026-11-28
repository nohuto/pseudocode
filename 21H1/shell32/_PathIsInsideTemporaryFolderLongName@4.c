/*
 * XREFs of _PathIsInsideTemporaryFolderLongName@4 @ 0x698DE7C9
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YGH_NPBG@Z @ 0x698DE6B1 (-PathIsInsideTemporaryFolder@@YGH_NPBG@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall PathIsInsideTemporaryFolderLongName@<eax>(
        LPCWCH lpString1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned int a3@<edi>)
{
  int result; // eax
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !word_69D45030 && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !word_69D45030 )
      StringCchCopyW(Buffer, a3, a2);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( PathIsEqualOrSubFolder(&word_69D45030, lpString1) )
    return 1;
  if ( PathIsEqualOrSubFolder((LPCWCH)0x20, lpString1) )
    return 1;
  result = PathIsEqualOrSubFolder((LPCWCH)0x3B, lpString1);
  if ( result )
    return 1;
  return result;
}
