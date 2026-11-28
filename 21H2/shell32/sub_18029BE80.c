/*
 * XREFs of sub_18029BE80 @ 0x18029BE80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     sub_18029B53C @ 0x18029B53C (sub_18029B53C.c)
 */

__int64 __fastcall sub_18029BE80(__int64 a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)sub_1800BE934(a2, a3, (LPITEMIDLIST *)&pv) >= 0 )
  {
    sub_18029B53C(*(_QWORD *)(a1 + 16), 1, (unsigned __int16 *)pv, 0LL, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
