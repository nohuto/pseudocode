/*
 * XREFs of ?_TryKey@CCDBurn@@CGJPBGHABU_GUID@@PAPAX@Z @ 0x69A34643
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A (-_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_TryCLSID@CCDBurn@@CGJABU_GUID@@W4EXTCOCREATEFLAGS@@H0PAPAX@Z @ 0x69A345A2 (-_TryCLSID@CCDBurn@@CGJABU_GUID@@W4EXTCOCREATEFLAGS@@H0PAPAX@Z.c)
 */

HRESULT __userpurge CCDBurn::_TryKey@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        _DWORD *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // esi
  int v6; // ecx
  size_t v8; // [esp-Ch] [ebp-28Ch]
  const WCHAR *v9; // [esp+0h] [ebp-280h]
  IID v10; // [esp+Ch] [ebp-274h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-264h] BYREF
  WCHAR pszPathOut[260]; // [esp+20h] [ebp-260h] BYREF
  _WORD pvData[42]; // [esp+228h] [ebp-58h] BYREF

  HIDWORD(v8) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions";
  LODWORD(v8) = 260;
  *a3 = 0;
  v5 = PathCchCombine(pszPathOut, v8, a1, v9);
  if ( v5 >= 0 )
  {
    pcbData = 78;
    pvData[0] = 0;
    if ( !SHRegGetValueFromHKCUHKLM(pszPathOut, L"CLSID", 0xFFFF, 0, pvData, &pcbData) )
    {
      if ( GUIDFromStringW(pvData, &v10) )
        return CCDBurn::_TryCLSID(&v10, v6, v6, a3);
    }
  }
  return v5;
}
