/*
 * XREFs of sub_1800F2FC4 @ 0x1800F2FC4
 * Callers:
 *     sub_1800F2F50 @ 0x1800F2F50 (sub_1800F2F50.c)
 *     sub_18029EAB0 @ 0x18029EAB0 (sub_18029EAB0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F30C0 @ 0x1800F30C0 (sub_1800F30C0.c)
 *     sub_1800F319C @ 0x1800F319C (sub_1800F319C.c)
 *     sub_1800F321C @ 0x1800F321C (sub_1800F321C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800F2FC4(LPCITEMIDLIST pidl, __int64 a2, DWORD a3, const IID *a4, void **ppv)
{
  const ITEMIDLIST *v8; // rdi
  HRESULT result; // eax
  int v10; // [rsp+30h] [rbp-488h]
  __int128 v11; // [rsp+38h] [rbp-480h] BYREF
  _BYTE v12[528]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-258h] BYREF

  v11 = xmmword_180622270;
  v8 = pidl;
  sub_1800F319C(pidl, &v11);
  result = sub_1800F30C0(v8);
  if ( result >= 0 )
  {
    if ( v10 )
      a3 = a3 & 0xFFFFFFF3 | 8;
    result = sub_180093F10((char *)pszBagName, 260LL, (const char *)L"%s\\%s", a2, v12);
    if ( result >= 0 )
    {
      if ( (unsigned int)sub_1800F321C(v8) )
        a3 |= 0x20u;
      if ( (a3 & 8) != 0 )
        v8 = 0LL;
      return SHGetViewStatePropertyBag(v8, pszBagName, a3, a4, ppv);
    }
  }
  return result;
}
