/*
 * XREFs of sub_180132F54 @ 0x180132F54
 * Callers:
 *     sub_180132FB0 @ 0x180132FB0 (sub_180132FB0.c)
 *     sub_180444FD0 @ 0x180444FD0 (sub_180444FD0.c)
 *     sub_1804A5470 @ 0x1804A5470 (sub_1804A5470.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180132F54(__int64 a1)
{
  __int64 (__fastcall **v2)(LPVOID); // rax
  void *v3; // rcx
  void *v4; // rcx

  v2 = &off_1805CCFD8;
  *(_QWORD *)a1 = &off_1805CCFD8;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v3 = *(void **)(a1 + 32);
    if ( v3 )
    {
      LODWORD(v2) = CloseHandle(v3);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    v4 = *(void **)(a1 + 24);
    if ( v4 )
    {
      LODWORD(v2) = CloseHandle(v4);
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  return (int)v2;
}
