/*
 * XREFs of ?CreateLastVisitedItem@@YGJPBGPBU_ITEMIDLIST_ABSOLUTE@@PAKPAPAE@Z @ 0x103CEF38
 * Callers:
 *     ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0 (-SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __userpurge CreateLastVisitedItem@<eax>(
        const ITEMIDLIST *a1@<edx>,
        char *a2@<ecx>,
        unsigned __int16 *a3,
        void **a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  char *v6; // esi
  char *v7; // ecx
  __int16 v8; // ax
  int v9; // esi
  int v10; // ebx
  size_t v12; // [esp-10h] [ebp-2Ch]
  size_t v13; // [esp-4h] [ebp-20h]
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  void **v15; // [esp+4h] [ebp-18h]
  UINT Size; // [esp+14h] [ebp-8h]

  v6 = a2;
  *a4 = 0;
  v7 = a2 + 2;
  do
  {
    v8 = *(_WORD *)v6;
    v6 += 2;
  }
  while ( v8 );
  v9 = 2 * ((v6 - v7) >> 1) + 2;
  Size = ILGetSize(a1);
  v10 = CTLocalAllocPolicy::Alloc(64, (void *)(v9 + Size), a4, v14, v15);
  if ( v10 >= 0 )
  {
    LODWORD(v13) = v9;
    memcpy(*a4, a2, v13);
    LODWORD(v12) = Size;
    memcpy((char *)*a4 + v9, a1, v12);
    *(_DWORD *)a3 = v9 + Size;
  }
  return v10;
}
