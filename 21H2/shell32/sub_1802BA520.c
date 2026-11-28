/*
 * XREFs of sub_1802BA520 @ 0x1802BA520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D100 @ 0x18000D100 (sub_18000D100.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 */

__int64 __fastcall sub_1802BA520(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // esi
  int *v8; // rax
  int v9; // ebx

  v7 = sub_18000D100(a1, a2, a3, a4);
  if ( *(_WORD *)a2 == word_180700730 && *(_DWORD *)(a2 + 24) == 1 )
  {
    v8 = (int *)GlobalLock(*(HGLOBAL *)(a3 + 8));
    if ( v8 )
    {
      v9 = *v8;
      GlobalUnlock(*(HGLOBAL *)(a3 + 8));
      if ( v9 == 2 )
        sub_18023C41C(0LL, 1024, 0LL, a1);
    }
  }
  return v7;
}
