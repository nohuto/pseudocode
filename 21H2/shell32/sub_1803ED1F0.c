/*
 * XREFs of sub_1803ED1F0 @ 0x1803ED1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E45C @ 0x18023E45C (sub_18023E45C.c)
 *     sub_1803EB1A0 @ 0x1803EB1A0 (sub_1803EB1A0.c)
 *     sub_1803ECE4C @ 0x1803ECE4C (sub_1803ECE4C.c)
 *     sub_1803EE0E8 @ 0x1803EE0E8 (sub_1803EE0E8.c)
 */

__int64 __fastcall sub_1803ED1F0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r8
  int v8; // ebx
  unsigned __int64 v9; // rax
  BOOL v10; // esi
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = sub_1803EE0E8(a1 - 32, 0LL);
  ppidl = 0LL;
  if ( v6 < 0 )
    goto LABEL_28;
  if ( SHGetSpecialFolderLocation_0(0LL, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 112), ppidl) )
      v6 = -2147024809;
    CoTaskMemFree(ppidl);
  }
  if ( v6 >= 0 && (unsigned int)sub_18008A1F8(0LL, *(_WORD **)(a1 + 112), v7, 0x20000000) )
  {
    v8 = sub_180092E30(pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      if ( sub_18023E45C(pszPath, 0LL) )
        PathRemoveExtensionW(pszPath);
      sub_1803ECE4C(pszPath);
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      if ( v9 > 0xF7 )
        v8 = -2147417803;
      if ( v8 >= 0 )
      {
        v10 = !PathIsDirectoryW(pszPath) && (unsigned int)STORAGE_SHCreateDirectory(0LL, pszPath) == 0;
        sub_1803EB1A0(pszPath);
        v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 144))(
               *(_QWORD *)(a1 + 144),
               &stru_18061E778,
               &v12);
        if ( v8 < 0 )
          goto LABEL_26;
        if ( PathCchAppend(pszPath, 0x104uLL, L"target.lnk") < 0 )
        {
          v8 = -2147024690;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
          PathRemoveFileSpecW(pszPath);
          if ( v8 >= 0 && a3 )
            sub_180048740((volatile __int64 *)(a1 + 168), pszPath);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( v8 < 0 )
        {
LABEL_26:
          if ( v10 )
            RemoveDirectoryW(pszPath);
        }
      }
    }
  }
  else
  {
LABEL_28:
    v8 = sub_180092E30(pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      PathCchRenameExtension(pszPath, 0x104uLL, L".lnk");
      v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 144))(
             *(_QWORD *)(a1 + 144),
             &stru_18061E778,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v8;
}
