/*
 * XREFs of sub_1803CF0B0 @ 0x1803CF0B0
 * Callers:
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 *     sub_1803CF3DC @ 0x1803CF3DC (sub_1803CF3DC.c)
 *     sub_1803CF520 @ 0x1803CF520 (sub_1803CF520.c)
 */

__int64 __fastcall sub_1803CF0B0(
        __int64 a1,
        __int64 a2,
        const ITEMIDLIST *a3,
        int a4,
        __int64 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  char *v7; // rbx
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  const WCHAR *FileNameW; // rax
  BOOL v15; // esi
  char *v18; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF

  v7 = 0LL;
  LODWORD(ppidl) = a4;
  *a7 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v10 = SHCreateItemFromIDList(a3, &stru_18061F1E8, &ppv);
  if ( v10 >= 0 )
  {
    pszStr1 = 0LL;
    (*(void (__fastcall **)(void *, __int128 *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(ppv, &xmmword_180637808, &pszStr1);
    v10 = -2147467259;
    if ( pszStr1 && (!StrCmpICW(pszStr1, L".EXE") || !StrCmpICW(pszStr1, L".MSC")) )
      goto LABEL_29;
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &unk_180618910,
            &stru_180620E10,
            &v22);
    if ( v10 < 0 )
      goto LABEL_29;
    v10 = sub_1803CF520(v11, v22, a2, (_DWORD)a5, (__int64)a6, (__int64)a7);
    if ( v10 >= 0
      || (v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v22 + 64LL))(
                  v22,
                  35651598LL,
                  0LL,
                  &xmmword_18061F9A8,
                  &v24),
          v10 < 0) )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_29:
      CoTaskMemFree((LPVOID)pszStr1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v10;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v24 + 24LL))(
            v24,
            33619975LL,
            0LL,
            &pszPath);
    v10 = v12;
    if ( ((unsigned int)ppidl & 0x20000000) != 0 )
    {
      if ( v12 < 0
        || (FileNameW = PathFindFileNameW(pszPath), CompareStringOrdinal(FileNameW, -1, L"explorer.exe", -1, 1) == 2) )
      {
        v10 = sub_1803CF3DC(a1, a2, a3);
LABEL_27:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        goto LABEL_28;
      }
    }
    if ( v10 < 0 )
      goto LABEL_27;
    v10 = sub_1803CEE1C(v13, a2, pszPath, a5, a6, &v18);
    if ( v10 < 0 )
    {
LABEL_26:
      CoTaskMemFree((LPVOID)pszPath);
      goto LABEL_27;
    }
    if ( (unsigned int)SHCORE_190(&unk_180625650) )
    {
      v10 = SHGetIDListFromObject((IUnknown *)*a5, &ppidl);
      if ( v10 < 0 )
        goto LABEL_24;
      v15 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)(a1 + 16) + 72LL))(a1 + 16, ppidl) == 0;
      CoTaskMemFree(ppidl);
    }
    else
    {
      v15 = 1;
    }
    if ( v15 )
    {
      *a7 = v18;
LABEL_25:
      CoTaskMemFree(v7);
      goto LABEL_26;
    }
LABEL_24:
    v7 = v18;
    v10 = -2147024891;
    goto LABEL_25;
  }
  return (unsigned int)v10;
}
