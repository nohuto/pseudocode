/*
 * XREFs of ?CopyOut@@YGHPAX0HK@Z @ 0x69A95710
 * Callers:
 *     _SHAppBarMessage@8 @ 0x69A95D70 (_SHAppBarMessage@8.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge CopyOut@<eax>(void *a1@<edx>, void *a2@<ecx>, void *a3, DWORD dwProcessId, int a5, unsigned int a6)
{
  void *v7; // eax
  void *v8; // ebx

  v7 = SHLockShared(a2, dwProcessId);
  v8 = v7;
  if ( v7 )
  {
    qmemcpy(a1, v7, 0x28u);
    SHUnlockShared(v7);
  }
  SHFreeShared(a2, dwProcessId);
  return v8 != 0;
}
