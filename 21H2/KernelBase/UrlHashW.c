/*
 * XREFs of UrlHashW @ 0x180001410
 * Callers:
 *     <none>
 * Callees:
 *     UrlHashA @ 0x1800014C0 (UrlHashA.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003A40 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006D918 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlHashW(PCWSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // r8d
  int v7; // ebx
  _BYTE v9[72]; // [rsp+20h] [rbp-88h] BYREF
  PCSTR pszUrla; // [rsp+68h] [rbp-40h]
  int v11; // [rsp+70h] [rbp-38h]

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v9[0] = 0;
  pszUrla = v9;
  v11 = 65;
  ShStrA::Reset((ShStrA *)v9);
  v7 = ShStrA::_SetStr((ShStrA *)v9, pszUrl, v6);
  if ( v7 >= 0 )
    v7 = UrlHashA(pszUrla, pbHash, cbHash);
  ShStrA::Reset((ShStrA *)v9);
  return v7;
}
