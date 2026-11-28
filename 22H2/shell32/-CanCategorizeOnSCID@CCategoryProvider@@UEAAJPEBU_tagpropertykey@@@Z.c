/*
 * XREFs of ?CanCategorizeOnSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@@Z @ 0x18025FA70
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCategoryProvider::CanCategorizeOnSCID(CCategoryProvider *this, const struct _tagpropertykey *a2)
{
  struct _DSA *v2; // rax
  int v5; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v7; // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( !v2 )
    return 0LL;
  v5 = 0;
  if ( *(int *)v2 <= 0 )
    return 0LL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v2, v5);
    if ( *((_DWORD *)ItemPtr + 4) == a2->pid )
    {
      v7 = *ItemPtr - *(_QWORD *)&a2->fmtid.Data1;
      if ( *ItemPtr == *(_QWORD *)&a2->fmtid.Data1 )
        v7 = ItemPtr[1] - *(_QWORD *)a2->fmtid.Data4;
      if ( !v7 )
        break;
    }
    v2 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( ++v5 >= *(_DWORD *)v2 )
      return 0LL;
  }
  return 1LL;
}
