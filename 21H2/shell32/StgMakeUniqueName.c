/*
 * XREFs of StgMakeUniqueName @ 0x1802EC6D0
 * Callers:
 *     sub_1802CA500 @ 0x1802CA500 (sub_1802CA500.c)
 *     sub_1803CD460 @ 0x1803CD460 (sub_1803CD460.c)
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 *     sub_18051F8E4 @ 0x18051F8E4 (sub_18051F8E4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802CA7E0 @ 0x1802CA7E0 (sub_1802CA7E0.c)
 *     sub_1802EC5D0 @ 0x1802EC5D0 (sub_1802EC5D0.c)
 */

HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  int v9; // edi
  __int64 v10; // r8
  PWSTR v11; // rax
  PWSTR v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  PWSTR v16; // rax
  HRESULT result; // eax
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-258h] BYREF

  *ppv = 0LL;
  v9 = sub_180092E30(pszFirst, 260LL, (__int64)pszFileSpec);
  if ( v9 < 0 )
    return sub_1802EC5D0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  v11 = StrStrW_0(pszFirst, asc_180654C38);
  v12 = v11;
  if ( v11 )
  {
    v13 = 2LL;
    if ( v11 > pszFirst && *(v11 - 1) == 32 )
    {
      v13 = 3LL;
      v12 = v11 - 1;
    }
    v14 = (__int64)&v12[v13];
    v15 = 260 - (v12 - pszFirst);
    goto LABEL_9;
  }
  v16 = StrChrW_0(pszFirst, 0x2Fu);
  if ( v16 )
  {
    v14 = (__int64)(v16 + 1);
    v15 = 260 - (v16 - pszFirst);
    v12 = v16;
LABEL_9:
    v9 = sub_180092E30(v12, v15, v14);
  }
  if ( v9 < 0 )
    return sub_1802EC5D0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  result = sub_1802CA7E0((__int64)pstgParent, (__int64)pszFirst, grfMode, riid, ppv);
  if ( result < 0 )
    return sub_1802EC5D0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  return result;
}
