/*
 * XREFs of SHCreateSharedMutex @ 0x1800D8408
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800D7A30 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800D83A8 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x180243424 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18025A728 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803B6D74 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18041D29C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x180448EEC (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x1800D846C (_CreateNamedMutex.c)
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE NamedMutex; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  NamedMutex = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !NamedMutex )
    NamedMutex = (HANDLE)CreateNamedMutex(v7, v6, a2);
  *a3 = NamedMutex;
  if ( !NamedMutex )
    return (unsigned int)ResultFromKnownLastError();
  return v8;
}
