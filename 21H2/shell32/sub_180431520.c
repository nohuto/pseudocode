/*
 * XREFs of sub_180431520 @ 0x180431520
 * Callers:
 *     sub_18043146C @ 0x18043146C (sub_18043146C.c)
 * Callees:
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180431520(__int64 a1, __int64 a2, const PROPVARIANT *a3, PROPVARIANT *a4)
{
  int v6; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  v6 = -2147467259;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( PropVariantToStringWithDefault(a3, 0LL) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v6 = sub_180544594(1280LL, a1, 0LL, 0LL, &hMem);
    if ( v6 >= 0 )
      v6 = sub_18004B9D0((WCHAR *)hMem, 8u, a4);
    LocalFree(hMem);
  }
  return (unsigned int)v6;
}
