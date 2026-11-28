/*
 * XREFs of sub_18004A644 @ 0x18004A644
 * Callers:
 *     sub_180004120 @ 0x180004120 (sub_180004120.c)
 *     sub_180007130 @ 0x180007130 (sub_180007130.c)
 *     sub_18000FF40 @ 0x18000FF40 (sub_18000FF40.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_180299850 @ 0x180299850 (sub_180299850.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_1803DDA50 @ 0x1803DDA50 (sub_1803DDA50.c)
 *     sub_180457A48 @ 0x180457A48 (sub_180457A48.c)
 *     sub_1804E2240 @ 0x1804E2240 (sub_1804E2240.c)
 *     sub_1804E345C @ 0x1804E345C (sub_1804E345C.c)
 *     sub_18055B600 @ 0x18055B600 (sub_18055B600.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_18004A92C @ 0x18004A92C (sub_18004A92C.c)
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122DB0 @ 0x180122DB0 (sub_180122DB0.c)
 *     sub_180122E50 @ 0x180122E50 (sub_180122E50.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024ED28 @ 0x18024ED28 (sub_18024ED28.c)
 *     sub_18024EDC0 @ 0x18024EDC0 (sub_18024EDC0.c)
 */

__int64 __fastcall sub_18004A644(__int64 *a1, char a2, LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  _DWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  SIZE_T v10; // rax
  LPITEMIDLIST v11; // rax
  const CHAR *v12; // rax
  __int64 v13; // rcx
  ITEMIDLIST *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int16 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[2088]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( !a1 )
    return (unsigned int)v6;
  sub_18004A92C();
  sub_18004A92C();
  v20 = -1;
  v19 = 1;
  v17 = word_180701AF0;
  v7 = 0LL;
  v8 = *a1;
  v18 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v21 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v8 + 24))(a1, &v17, &hMem);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(hMem.hBitmap);
    if ( v7 )
    {
      if ( (unsigned __int8)sub_180122E50(&unk_180702E38) )
      {
        v10 = GlobalSize(hMem.hBitmap);
        v6 = sub_180122DB0(v7, v10);
        if ( v6 < 0 )
        {
          GlobalUnlock(hMem.hBitmap);
          v7 = 0LL;
          ReleaseStgMedium(&hMem);
        }
      }
    }
    else
    {
      ReleaseStgMedium(&hMem);
      v6 = sub_1800B4744(v9);
    }
  }
  if ( v6 >= 0 )
  {
    if ( (a2 & 8) == 0 || *v7 == 1 )
    {
      if ( *v7 )
        v11 = ILCombine(
                (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[1]),
                (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[2]));
      else
        v11 = 0LL;
      *a3 = v11;
      v6 = v11 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( hMem.hBitmap && hMem.tymed == 1 )
      GlobalUnlock(hMem.hBitmap);
    ReleaseStgMedium(&hMem);
    goto LABEL_27;
  }
  if ( (a2 & 2) == 0 )
  {
    v6 = sub_18024EDC0(a1, pszName, 2084LL);
    if ( v6 < 0 )
    {
LABEL_24:
      if ( (a2 & 4) == 0 )
      {
        v12 = (const CHAR *)sub_18024ED28(a1, (unsigned __int16)word_180701AD8, &hMem);
        if ( v12 )
        {
          SHAnsiToUnicode(v12, pszName, 2084);
          v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
          sub_180006ED0(v13, &hMem);
        }
      }
LABEL_27:
      if ( v6 < 0 )
        return (unsigned int)v6;
      goto LABEL_28;
    }
    v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    a2 |= 4u;
  }
  if ( v6 < 0 )
    goto LABEL_24;
LABEL_28:
  if ( (a2 & 1) != 0 && (int)sub_18004B508(*a3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v16 + 32LL))(v16, &v15) >= 0 && v15 )
    {
      CoTaskMemFree(*a3);
      *a3 = v15;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v6;
}
