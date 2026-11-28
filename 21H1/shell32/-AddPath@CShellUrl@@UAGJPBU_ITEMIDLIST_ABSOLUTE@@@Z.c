/*
 * XREFs of ?AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E4390
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E441E (-_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __stdcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *pFind)
{
  const ITEMIDLIST *v2; // ecx
  struct _DPA *v3; // eax
  int v4; // esi
  LPITEMIDLIST v5; // eax
  LPITEMIDLIST v6; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v8; // [esp+0h] [ebp-Ch]
  UINT v9; // [esp+0h] [ebp-Ch]

  if ( _SHIsRooted(v8) && !ILIsParent(v2, pFind, 0) )
    return 1;
  v3 = (struct _DPA *)*((_DWORD *)this + 11);
  if ( v3 || (v4 = -2147024882, v3 = DPA_Create(1), (*((_DWORD *)this + 11) = v3) != 0) )
  {
    v4 = 0;
    if ( g_pfn_DPA_Search(v3, pFind, 0, DPAPidlCompare, 0LL, v9) == -1 )
    {
      v4 = -2147024882;
      v5 = ILClone(pFind);
      v6 = v5;
      if ( v5 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, v5) == -1 )
          CoTaskMemFree(v6);
        else
          return 0;
      }
    }
  }
  return v4;
}
