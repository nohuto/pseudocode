/*
 * XREFs of _StgMakeUniqueName@20 @ 0x69AEE190
 * Callers:
 *     ?CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69AD3120 (-CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AAEJXZ @ 0x69B9EE36 (-_EnsureDirectory@CDynamicStorage@@AAEJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z @ 0x69AD335C (-CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z @ 0x69AEE0C2 (-_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  struct IStorage *v5; // ecx
  int v6; // edi
  char *v7; // ecx
  int v8; // edx
  int v9; // eax
  PWSTR v10; // eax
  IStorage *v11; // esi
  bool v12; // sf
  const unsigned __int16 *v13; // edi
  HRESULT result; // eax
  unsigned int v15; // [esp+0h] [ebp-224h]
  const struct _GUID *v16; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-220h]
  void **v18; // [esp+4h] [ebp-220h]
  WCHAR pszFirst[260]; // [esp+18h] [ebp-20Ch] BYREF

  *ppv = 0;
  v6 = StringCchCopyW(260, (char *)pszFirst, (unsigned __int16 *)pszFileSpec, v15, v17);
  if ( v6 < 0 )
  {
    v11 = pstgParent;
    v13 = (const unsigned __int16 *)riid;
    return _StgMakeUniqueNameWithCount(
             (WCHAR *)pszFileSpec,
             (int)v11,
             v5,
             (struct IStorage *)grfMode,
             v13,
             ppv,
             v16,
             v18);
  }
  v7 = (char *)StrStrW(pszFirst, L"()");
  if ( v7 )
  {
    v8 = 2;
    if ( v7 > (char *)pszFirst && *((_WORD *)v7 - 1) == 32 )
    {
      v8 = 3;
      v7 -= 2;
    }
    v9 = StringCchCopyW(
           260 - ((v7 - (char *)pszFirst) >> 1),
           v7,
           (unsigned __int16 *)&v7[2 * v8],
           (unsigned int)v16,
           (const unsigned __int16 *)v18);
    goto LABEL_9;
  }
  v10 = StrChrW(pszFirst, 0x2Fu);
  if ( v10 )
  {
    v9 = StringCchCopyW(260 - (v10 - pszFirst), (char *)v10, v10 + 1, (unsigned int)v16, (const unsigned __int16 *)v18);
LABEL_9:
    v6 = v9;
  }
  v11 = pstgParent;
  v12 = v6 < 0;
  v13 = (const unsigned __int16 *)riid;
  if ( v12 )
    return _StgMakeUniqueNameWithCount(
             (WCHAR *)pszFileSpec,
             (int)v11,
             v5,
             (struct IStorage *)grfMode,
             v13,
             ppv,
             v16,
             v18);
  result = CreateStreamOrStorage(
             (int)pszFirst,
             (int)pstgParent,
             (struct IStorage *)grfMode,
             (const unsigned __int16 *)riid,
             ppv,
             v16,
             v18);
  if ( result < 0 )
    return _StgMakeUniqueNameWithCount(
             (WCHAR *)pszFileSpec,
             (int)v11,
             v5,
             (struct IStorage *)grfMode,
             v13,
             ppv,
             v16,
             v18);
  return result;
}
