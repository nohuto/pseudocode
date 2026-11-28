/*
 * XREFs of ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180382DF0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::IsEqualID(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // edi
  unsigned int v7; // ebx
  struct _DPA *v8; // rcx
  LPCITEMIDLIST *Ptr; // rax

  v4 = 0;
  v7 = 1;
  do
  {
    v8 = (struct _DPA *)*((_QWORD *)this + 6);
    if ( v8 )
      Ptr = (LPCITEMIDLIST *)g_pfn_DPA_GetPtr(v8, v4);
    else
      Ptr = 0LL;
    if ( !Ptr )
      break;
    if ( a2 )
    {
      if ( ILIsEqual(Ptr[3], a2) )
        v7 = 0;
    }
    else if ( a3 && ILIsParent((unsigned __int16 *)a3, &Ptr[3]->mkid.cb, 0) )
    {
      v7 = 0;
    }
    ++v4;
  }
  while ( v7 == 1 );
  return v7;
}
