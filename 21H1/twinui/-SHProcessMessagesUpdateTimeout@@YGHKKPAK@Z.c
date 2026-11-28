/*
 * XREFs of ?SHProcessMessagesUpdateTimeout@@YGHKKPAK@Z @ 0x1010BA71
 * Callers:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge SHProcessMessagesUpdateTimeout@<eax>(
        DWORD a1@<edx>,
        int a2@<ecx>,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v6; // ebx
  DWORD v8; // eax

  v6 = 1;
  *a3 = 0;
  if ( a1 == -1 )
  {
    *a3 = -1;
  }
  else
  {
    v8 = GetTickCount() - a2;
    if ( v8 <= a1 )
      *a3 = a1 - v8;
    else
      return 0;
  }
  return v6;
}
