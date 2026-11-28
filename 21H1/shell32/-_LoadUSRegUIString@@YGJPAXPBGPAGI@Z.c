/*
 * XREFs of ?_LoadUSRegUIString@@YGJPAXPBGPAGI@Z @ 0x69B9D328
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z @ 0x69B9C690 (-ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _LoadUSRegUIString@<eax>(
        const WCHAR *a1@<edx>,
        void *a2@<ecx>,
        PWSTR pszOutBuf,
        UINT cchOutBuf,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // esi
  DWORD pcbData; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pvData[260]; // [esp+10h] [ebp-20Ch] BYREF

  pcbData = 520;
  *pszOutBuf = 0;
  v6 = -2147467259;
  if ( !SHRegQueryUSValueW(a2, a1, 0, pvData, &pcbData, 0, 0, 0) )
    return SHLoadIndirectString(pvData, pszOutBuf, cchOutBuf, 0);
  return v6;
}
