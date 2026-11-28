/*
 * XREFs of sub_1802EE5F0 @ 0x1802EE5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     sub_1800EFF70 @ 0x1800EFF70 (sub_1800EFF70.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802EE5F0(__int64 a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v12[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+250h] [rbp+150h] BYREF
  char v14[528]; // [rsp+460h] [rbp+360h] BYREF

  *a3 = 0LL;
  v5 = 0;
  if ( !(unsigned int)sub_1800EFF70() )
  {
    v5 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F098, (void **)&psf, &ppidlLast);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)sub_18008A1F8(psf, ppidlLast, v6, 671088640) )
      {
        v5 = SHELL32_757((__int64)psf, (__int64)ppidlLast, 0x8000LL, v12, 0x104u);
        if ( v5 >= 0 )
        {
          v5 = sub_1800EFEE4(1, v14);
          if ( v5 >= 0 )
          {
            ppidlLast = 0LL;
            v7 = o_wcstok_s(v12, L"\\", &ppidlLast);
            v8 = o_wcstok_s(0LL, L"\\", &ppidlLast);
            if ( (int)o__wtoi(v8) > 0 )
            {
              v5 = sub_180093F10((char *)pszName, 260LL, (const char *)L"%s\\%d\\%s", v7, 0LL, ppidlLast);
              if ( v5 >= 0 )
                return (unsigned int)SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
