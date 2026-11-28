/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EB5A0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EC3C8 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1801000C0 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *a2)
{
  unsigned __int16 *v4; // rdx
  struct _DPA *v5; // rax
  unsigned int v6; // ebx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  if ( !(unsigned int)ILIsRooted(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 9))
    || ILIsParent(*((unsigned __int16 **)this + 9), v4, 0) )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v5 || (v6 = -2147024882, v5 = g_pfn_DPA_Create(1), (*((_QWORD *)this + 10) = v5) != 0LL) )
    {
      v6 = 0;
      if ( DPA_Search(v5, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
      {
        v6 = -2147024882;
        v7 = ILClone(a2);
        v8 = v7;
        if ( v7 )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, v7) == -1 )
            CoTaskMemFree(v8);
          else
            return 0;
        }
      }
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
