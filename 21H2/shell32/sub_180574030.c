/*
 * XREFs of sub_180574030 @ 0x180574030
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_1805653A0 @ 0x1805653A0 (sub_1805653A0.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

__int64 __fastcall sub_180574030(IUnknown *punk, unsigned int a2, int a3)
{
  __int64 v3; // r14
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  const ITEMIDLIST **v9; // rax
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rax
  LPITEMIDLIST v12; // rsi

  v3 = a3;
  v6 = -2147467259;
  v7 = sub_18056355C((__int64)punk, a2, 0LL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *(const ITEMIDLIST ***)(v7 + 24);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0LL;
    v11 = ILCloneFirst(v10);
    v12 = v11;
    if ( v11 )
    {
      v6 = sub_18056DF04((__int64)punk, v11, 0x45u, v3, 0LL);
      CoTaskMemFree(v12);
    }
    sub_180561620(v8);
    if ( v6 == 1 )
      return (unsigned int)sub_1805653A0(punk, a2, v3);
  }
  return v6;
}
