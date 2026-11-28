/*
 * XREFs of sub_18029A9E0 @ 0x18029A9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180531DC8 @ 0x180531DC8 (sub_180531DC8.c)
 */

char __fastcall sub_18029A9E0(HWND hWnd, ITEMIDLIST *Src, _QWORD *a3)
{
  if ( ILIsEqual((LPCITEMIDLIST)*a3, Src)
    || (unsigned int)sub_180531DC8(*a3, Src)
    || *((_DWORD *)a3 + 2) && sub_180092F10((unsigned __int16 *)*a3, &Src->mkid.cb, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}
