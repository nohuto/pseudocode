/*
 * XREFs of sub_1804ECF24 @ 0x1804ECF24
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1804E8610 @ 0x1804E8610 (sub_1804E8610.c)
 *     sub_1804EA640 @ 0x1804EA640 (sub_1804EA640.c)
 *     sub_1804EBA1C @ 0x1804EBA1C (sub_1804EBA1C.c)
 *     sub_1805351C8 @ 0x1805351C8 (sub_1805351C8.c)
 */

__int64 __fastcall sub_1804ECF24(__int64 a1, HKEY a2, HMENU a3, UINT a4, _WORD *Src)
{
  WCHAR *v9; // rbx
  __int64 v10; // rcx
  UINT v11; // r9d
  __int64 v12; // rcx
  int v13; // esi
  bool v14; // zf
  int v15; // eax
  UINT v16; // edx
  void *v17; // rcx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  if ( Src[10] && (int)sub_1800484CC(a1, 64, 0xDC8uLL, hMem) >= 0 )
  {
    v9 = (WCHAR *)hMem[0];
    memcpy(hMem[0], Src, 0xDC8uLL);
    *(_QWORD *)v9 = sub_1804EBA1C(v10, a2, (__int64)v9, v11);
    memset(&mi, 0, sizeof(mi));
    v12 = *(_QWORD *)(a1 + 88);
    mi.dwTypeData = v9 + 10;
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v9;
    mi.hbmpItem = *(HBITMAP *)v9;
    v13 = -1;
    if ( (unsigned int)sub_18003EE20(v12, 0x7FFFFFFF, (__int64)v9) == -1 )
    {
      LocalFree(v9);
      return 0LL;
    }
    if ( (unsigned int)sub_1804EA640(a1, (__int64)v9) )
    {
      v13 = *(_DWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 96) = v13 + 1;
    }
    if ( !(unsigned int)sub_1804EA640(a1, (__int64)v9) || (v14 = StrCmpICW(v9 + 1508, L"Folder") == 0, v15 = 1, !v14) )
      v15 = 0;
    v16 = 0;
    if ( !v15 )
      v16 = v13;
    InsertMenuItemW(a3, v16, 1, &mi);
    if ( (v9[8] & 0x40) != 0 )
    {
      v17 = (void *)*((_QWORD *)v9 + 1);
      if ( v17 )
      {
        DeleteObject(v17);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      sub_1805351C8(a3, mi.wID);
    }
  }
  if ( !a2 )
  {
    sub_1804E8610(dword_180707418, 1u, 0);
    sub_1804E8610(dword_180707418, 1u, 2u);
  }
  return 1LL;
}
