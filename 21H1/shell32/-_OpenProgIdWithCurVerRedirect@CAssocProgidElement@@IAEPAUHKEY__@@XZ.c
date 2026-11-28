/*
 * XREFs of ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IAEPAUHKEY__@@XZ @ 0x6992392D
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __thiscall CAssocProgidElement::_OpenProgIdWithCurVerRedirect(HKEY *this)
{
  const WCHAR *v2; // esi
  LSTATUS ValueW; // eax
  WCHAR v4; // cx
  bool v5; // zf
  HKEY v6; // esi
  HKEY phkResult; // [esp+Ch] [ebp-8Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-88h] BYREF
  WCHAR pvData[64]; // [esp+14h] [ebp-84h] BYREF

  v2 = (const WCHAR *)(this + 45);
  phkResult = 0;
  if ( !RegOpenKeyExW(this[7], (LPCWSTR)this + 90, 0, 0x20019u, &phkResult) && StrCmpICW(L"Excel.Sheet.8", v2) )
  {
    pcbData = 128;
    ValueW = RegGetValueW(phkResult, L"CurVer", 0, 2u, 0, pvData, &pcbData);
    if ( ValueW )
    {
      v4 = 0;
      pvData[0] = 0;
    }
    else
    {
      v4 = pvData[0];
    }
    v5 = ValueW == 0;
    if ( ValueW > 0 )
      v5 = 0;
    if ( v5 && v4 )
    {
      v6 = phkResult;
      if ( RegOpenKeyExW(this[7], pvData, 0, 0x20019u, &phkResult) )
        return v6;
      if ( RegOpenKeyExW(phkResult, L"shell", 0, 0x20019u, (PHKEY)&pcbData) )
      {
        if ( !RegOpenKeyExW(v6, L"shell", 0, 0x20019u, (PHKEY)&pcbData) )
        {
          RegCloseKey((HKEY)pcbData);
          RegCloseKey(phkResult);
          return v6;
        }
      }
      else
      {
        RegCloseKey((HKEY)pcbData);
      }
      RegCloseKey(v6);
    }
  }
  return phkResult;
}
