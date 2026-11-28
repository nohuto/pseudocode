/*
 * XREFs of sub_1800F2F50 @ 0x1800F2F50
 * Callers:
 *     sub_1800E73A8 @ 0x1800E73A8 (sub_1800E73A8.c)
 * Callees:
 *     sub_1800F2FC4 @ 0x1800F2FC4 (sub_1800F2FC4.c)
 */

__int64 __fastcall sub_1800F2F50(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v5; // r10d
  const ITEMIDLIST *v6; // rcx

  *a4 = 0LL;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 336) )
  {
    v5 = -2147418113;
    if ( *(_DWORD *)(a1 + 352) )
    {
      v6 = *(const ITEMIDLIST **)(a1 + 176);
    }
    else
    {
      v6 = *(const ITEMIDLIST **)(a1 + 184);
      if ( v6 )
        return (unsigned int)sub_1800F2FC4(v6, a4);
      v6 = *(const ITEMIDLIST **)(a1 + 176);
    }
    if ( !v6 )
      return v5;
    return (unsigned int)sub_1800F2FC4(v6, a4);
  }
  return v5;
}
