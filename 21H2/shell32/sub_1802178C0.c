/*
 * XREFs of sub_1802178C0 @ 0x1802178C0
 * Callers:
 *     sub_1800CDAA0 @ 0x1800CDAA0 (sub_1800CDAA0.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 *     sub_1802246A4 @ 0x1802246A4 (sub_1802246A4.c)
 *     sub_180533A84 @ 0x180533A84 (sub_180533A84.c)
 */

__int64 __fastcall sub_1802178C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  ITEMIDLIST *v5; // rbx
  int CachedImageIndexW; // eax
  LPCITEMIDLIST ppidlLast[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v11[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v12[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*(_QWORD *)(a1 + 544) && (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
  {
    if ( (unsigned int)sub_1802246A4(a1) )
    {
      v4 = *(_QWORD *)(a1 + 728);
      *(_OWORD *)ppidlLast = *(_OWORD *)(a1 + 416);
      if ( (int)sub_18021A4BC(a1, v4, ppidlLast, &xmmword_180622258, 2, &pidl) >= 0 )
      {
        v5 = (ITEMIDLIST *)pidl;
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &ppv, ppidlLast) >= 0 )
        {
          LoadStringW(hInstance, 0x5B3Du, Buffer, 260);
          LoadStringW(hInstance, 0x5B3Eu, v12, 260);
          LoadStringW(hInstance, 0x5B3Fu, v11, 260);
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
          if ( (int)sub_180533A84(
                      9,
                      CachedImageIndexW,
                      (unsigned int)Buffer,
                      (unsigned int)v12,
                      (__int64)v11,
                      (__int64)v5) >= 0 )
          {
            (*(void (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)a2 + 40LL))(a2, pidl);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return 0LL;
}
