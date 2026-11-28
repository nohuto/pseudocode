/*
 * XREFs of ?CopyIn@@YGPAXPAXHK@Z @ 0x69A956C0
 * Callers:
 *     _SHAppBarMessage@8 @ 0x69A95D70 (_SHAppBarMessage@8.c)
 * Callees:
 *     <none>
 */

void *__userpurge CopyIn@<eax>(const void *a1@<ecx>, DWORD dwProcessId, int a3, unsigned int a4)
{
  HANDLE v5; // eax
  void *v6; // ebx
  void *v7; // eax

  v5 = SHAllocShared(0, 0x28u, dwProcessId);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHLockShared(v5, dwProcessId);
    if ( v7 )
    {
      qmemcpy(v7, a1, 0x28u);
      SHUnlockShared(v7);
    }
    else
    {
      SHFreeShared(v6, dwProcessId);
      return 0;
    }
  }
  return v6;
}
