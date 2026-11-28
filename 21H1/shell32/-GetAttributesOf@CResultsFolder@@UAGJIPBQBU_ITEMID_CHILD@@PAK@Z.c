/*
 * XREFs of ?GetAttributesOf@CResultsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BB26F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CResultsFolder::GetAttributesOf@<eax>(
        int a1@<esi>,
        CResultsFolder *this,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        unsigned int *a5)
{
  int v5; // ebx
  void *v7; // [esp+10h] [ebp-8h] BYREF

  if ( a3 )
  {
    v5 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 16),
           *a4,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, const struct _ITEMID_CHILD **, unsigned int *, int))(*(_DWORD *)v7 + 36))(
             *(_DWORD *)(*(_DWORD *)v7 + 36),
             v7,
             a3,
             a4,
             a5,
             a1);
      if ( v5 >= 0 && (*((_BYTE *)this + 32) & 1) != 0 )
        *a5 &= ~0x80000u;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  else
  {
    *a5 = 16;
    v5 = 0;
  }
  if ( (*((_BYTE *)this + 32) & 4) != 0 )
    *a5 &= 0xFFFFFE88;
  return v5;
}
