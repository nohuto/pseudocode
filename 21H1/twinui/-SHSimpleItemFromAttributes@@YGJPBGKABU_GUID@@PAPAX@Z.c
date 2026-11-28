/*
 * XREFs of ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x10286ED4
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UAGJPAUHWND__@@PBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10284640 (-CreateAndShow@CImmersiveOpenWithUI@@UAGJPAUHWND__@@PBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     GetVersionDataFromVersionResource @ 0x103FF7DF (GetVersionDataFromVersionResource.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 */

HRESULT __userpurge SHSimpleItemFromAttributes@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        IID *a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT FileSysBindCtx; // edi
  size_t v9; // [esp-4h] [ebp-274h]
  const struct _WIN32_FIND_DATAW *v10; // [esp+0h] [ebp-270h]
  struct IBindCtx **v11; // [esp+4h] [ebp-26Ch]
  IBindCtx *pbc; // [esp+Ch] [ebp-264h] BYREF
  IID *riid; // [esp+10h] [ebp-260h]
  PCWSTR pszPath; // [esp+14h] [ebp-25Ch]
  int v15; // [esp+18h] [ebp-258h]
  _BYTE v16[592]; // [esp+1Ch] [ebp-254h] BYREF

  LODWORD(v9) = 588;
  *ppv = 0;
  riid = a3;
  pszPath = a2;
  memset(v16, 0, v9);
  v15 = a1;
  FileSysBindCtx = _CreateFileSysBindCtx((struct IBindCtx *)&pbc, v10, v11);
  if ( FileSysBindCtx >= 0 )
  {
    FileSysBindCtx = SHCreateItemFromParsingName(pszPath, pbc, riid, ppv);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return FileSysBindCtx;
}
