/*
 * XREFs of UrlCreateFromPathA @ 0x1800E8990
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003A40 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180021C58 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18006D810 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006D908 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FA1B0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

HRESULT __stdcall UrlCreateFromPathA(PCSTR pszPath, PSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // edi
  const WCHAR *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  _BYTE v14[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+70h] [rbp-90h]
  _WORD v17[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v20[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v22; // [rsp+1B0h] [rbp+B0h]

  v14[0] = 0;
  v15 = v14;
  v16 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v22 = 65;
    lpWideCharStr = (LPCWCH)v20;
    v19 = 65;
    lpString = v17;
    LOWORD(v20[0]) = 0;
    v17[0] = 0;
    ShStrW::Reset((ShStrW *)v17);
    if ( (int)ShStrW::_SetStr((ShStrW *)v17, pszPath, v8) < 0 )
      v9 = -2147024882;
    else
      v9 = SHUrlCreateFromPath(lpString, v20, dwFlags);
    if ( v9 >= 0 )
    {
      v10 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v14);
      v11 = ShStrA::_SetStr((ShStrA *)v14, v10);
      if ( v11 )
        v9 = v11;
    }
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::Reset((ShStrW *)v20);
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 >= 0 )
  {
    v12 = CopyOutA((struct ShStrA *)v14, pszUrl, pcchUrl);
    if ( v12 )
      v9 = v12;
  }
  ShStrA::Reset((ShStrA *)v14);
  return v9;
}
