/*
 * XREFs of sub_18044AC50 @ 0x18044AC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

char __fastcall sub_18044AC50(HWND hwnd, ITEMIDLIST *Src, __int64 a3)
{
  HWND Ancestor; // rax

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src) || sub_180092F10(*(unsigned __int16 **)a3, &Src->mkid.cb, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    Ancestor = GetAncestor(hwnd, 2u);
    PostMessageW(Ancestor, 0x10u, 0LL, 0LL);
  }
  return 1;
}
