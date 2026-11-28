/*
 * XREFs of ?TaskCondEval_RegvalExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09A00
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z @ 0x69AF8671 (-GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z.c)
 */

HRESULT __stdcall TaskCondEval_RegvalExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v2; // esi
  HRESULT String; // edi
  HKEY *v5; // [esp+0h] [ebp-24h]
  const unsigned __int16 **v6; // [esp+4h] [ebp-20h]
  HKEY hkey; // [esp+10h] [ebp-14h] BYREF
  LPCWSTR pszSubKey; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch] BYREF
  LPCWSTR pszValue; // [esp+1Ch] [ebp-8h] BYREF

  v2 = 0;
  String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"Regval", (PWSTR *)&pszValue);
    if ( String >= 0 )
    {
      if ( GetRegkey(&hkey, (const WCHAR *)pv, (unsigned __int16 *)&pszSubKey, v5, v6) )
        v2 = SHGetValueW(hkey, pszSubKey, pszValue, 0, 0, 0) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v2;
  return String;
}
