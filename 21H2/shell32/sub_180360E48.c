/*
 * XREFs of sub_180360E48 @ 0x180360E48
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AA5D8 @ 0x1800AA5D8 (sub_1800AA5D8.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1800F595C @ 0x1800F595C (sub_1800F595C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035F8B8 @ 0x18035F8B8 (sub_18035F8B8.c)
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 *     sub_1803615E8 @ 0x1803615E8 (sub_1803615E8.c)
 */

__int64 __fastcall sub_180360E48(
        __int64 a1,
        char a2,
        char a3,
        const WCHAR *a4,
        WCHAR *pszUrl,
        DWORD *pcchCanonicalized)
{
  int v10; // ebx
  IBindCtx *v11; // rcx
  __int64 v12; // rdx
  IBindCtx *v14; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v17[2]; // [rsp+58h] [rbp-18h] BYREF

  v10 = sub_1800F55CC(a1);
  if ( v10 >= 0 )
  {
    v10 = sub_18035FF38(a4, a2, *pcchCanonicalized, pszUrl);
    if ( v10 >= 0 )
    {
      v10 = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( v10 >= 0 )
      {
        sub_1803615E8(a1, pszUrl, 2LL);
        sub_180048740((volatile __int64 *)(a1 + 24), pszUrl);
        v11 = 0LL;
        v14 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v17[1] = 0LL;
          v17[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          sub_1800AA5D8(0LL, (__int64)v17, 1u, (__int64 *)&v14);
          v11 = v14;
        }
        v12 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        sub_18035F8B8(v11, v12, &pbc);
        v10 = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( v10 >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          sub_18035F8B8(0LL, *(_QWORD *)(a1 + 88), v17);
          v10 = SHParseDisplayName(pszUrl, v17[0], &ppidl, 0, 0LL);
          sub_180034C40((__int64 *)v17);
        }
        if ( v10 >= 0 )
        {
LABEL_10:
          sub_1800F595C(a1, ppidl);
          CoTaskMemFree(ppidl);
        }
        sub_180034C40((__int64 *)&v14);
        sub_180034C40((__int64 *)&pbc);
      }
    }
  }
  return (unsigned int)v10;
}
