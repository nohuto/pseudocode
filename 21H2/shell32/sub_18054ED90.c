/*
 * XREFs of sub_18054ED90 @ 0x18054ED90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1805501B0 @ 0x1805501B0 (sub_1805501B0.c)
 *     sub_1805505EC @ 0x1805505EC (sub_1805505EC.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 *     sub_180588CB0 @ 0x180588CB0 (sub_180588CB0.c)
 */

__int64 __fastcall sub_18054ED90(__int64 a1, int a2, const WCHAR *a3, int a4, __int64 a5, IUnknown **a6)
{
  HWND v8; // rbx
  int v11; // ebx
  LPITEMIDLIST v12; // rax
  LPITEMIDLIST v13; // rbp
  struct _browseinfoW bi; // [rsp+30h] [rbp-88h] BYREF

  v8 = (HWND)a2;
  if ( !a6 )
    return 2147942487LL;
  *a6 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset(&bi, 0, sizeof(bi));
    bi.lpszTitle = a3;
    if ( (_DWORD)v8 )
      bi.hwndOwner = v8;
    else
      bi.hwndOwner = (HWND)sub_1805501B0(a1);
    bi.ulFlags = a4 | 0x440;
    sub_180588CB0(a5, &bi.pidlRoot);
    v12 = SHBrowseForFolderW(&bi);
    v13 = v12;
    if ( v12 )
    {
      v11 = sub_1805505EC(0LL, v12, 0LL, &stru_180636BE8, a6);
      if ( v11 >= 0 )
      {
        IUnknown_SetSite(*a6, *(IUnknown **)(a1 + 72));
        if ( *(_DWORD *)(a1 + 16) )
          v11 = sub_180551F0C(a6);
      }
      CoTaskMemFree(v13);
    }
    else
    {
      v11 = 1;
    }
    CoTaskMemFree((LPVOID)bi.pidlRoot);
  }
  return (unsigned int)v11;
}
