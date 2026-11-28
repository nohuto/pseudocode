/*
 * XREFs of sub_18028F110 @ 0x18028F110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18028F110(__int64 a1, _WORD *a2, unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx

  v6 = GlobalLock(*(HGLOBAL *)(a1 + 8));
  if ( !v6 )
    return 2147500037LL;
  v7 = sub_180092E30(a2, a3, (__int64)v6);
  GlobalUnlock(*(HGLOBAL *)(a1 + 8));
  return v7;
}
