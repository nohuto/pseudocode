/*
 * XREFs of sub_18037DB20 @ 0x18037DB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 */

__int64 __fastcall sub_18037DB20(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, __int64 ppv)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return sub_18037D80C(a1, a2, a3, ppv);
    case 0x21:
      return sub_18037D910(a1, a2, (unsigned int)a3, (_WORD *)ppv);
    case 0x36:
      return LoadStringW(hInstance, 0x3132u, (LPWSTR)ppv, (int)a3) == 0 ? 0x80004005 : 0;
  }
  if ( (_DWORD)a2 != 84 )
    return 2147500033LL;
  *(_OWORD *)ppv = 0LL;
  *(_QWORD *)(ppv + 16) = 0LL;
  *(_DWORD *)(ppv + 16) = 1;
  sub_180272228(a1, (int)&off_1805CBE40, 3, 0LL, 0, (IID *)&stru_180623110, (void **)ppv);
  return 0LL;
}
