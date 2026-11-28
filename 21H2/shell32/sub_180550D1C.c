/*
 * XREFs of sub_180550D1C @ 0x180550D1C
 * Callers:
 *     sub_18054CC50 @ 0x18054CC50 (sub_18054CC50.c)
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 */

__int64 __fastcall sub_180550D1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  unsigned int v10; // r14d
  IUnknown *v11; // rcx
  HMENU PopupMenu; // rbx
  unsigned int v13; // edx
  UINT wID; // ecx
  UINT v15; // esi
  __int64 v16; // rax
  bool v17; // zf
  const IID *v18; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h]
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  if ( a6 && *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  v10 = 0;
  v18 = &stru_18061F440;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 80LL))(
         *(_QWORD *)(a1 + 104),
         *(_QWORD *)(a1 + 144),
         a5) >= 0 )
  {
    v11 = *(IUnknown **)(a1 + 152);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v11, &CLSID_IFolderView, &stru_18061BF20, &ppvOut) >= 0 )
      IUnknown_SetSite(punk, (IUnknown *)ppvOut);
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v10 = -2147024882;
      goto LABEL_22;
    }
    v13 = 1;
    if ( *(_WORD *)a2 == 8 )
      v13 = 16;
    LODWORD(v18) = 0x7FFF;
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, const IID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
      punk,
      PopupMenu,
      0LL,
      1LL,
      v18,
      v13);
    if ( *(_WORD *)a2 == 8 )
    {
      if ( !SysStringLen(*(BSTR *)(a2 + 8))
        || (v15 = sub_1802527B4(PopupMenu, (__int64 *)punk, 1u, *(const WCHAR **)(a2 + 8)), v15 == -1)
        || (memset(&mii, 0, sizeof(mii)), mii.cbSize = 80, mii.fMask = 2, !GetMenuItemInfoW(PopupMenu, v15, 1024, &mii)) )
      {
LABEL_20:
        DestroyMenu(PopupMenu);
LABEL_22:
        if ( ppvOut )
        {
          IUnknown_SetSite(punk, 0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        ((void (__fastcall *)())punk->lpVtbl->Release)();
        return v10;
      }
      wID = mii.wID;
    }
    else
    {
      wID = GetMenuDefaultItem(PopupMenu, 0, 0);
    }
    if ( wID )
    {
      v16 = *(_QWORD *)(a1 + 144);
      mii.fMask = 0;
      v17 = *(_WORD *)a3 == 8;
      *(_QWORD *)&mii.fType = v16;
      *(_QWORD *)&mii.wID = (unsigned __int16)(wID - 1);
      mii.cbSize = 56;
      *(_OWORD *)&mii.hSubMenu = 0LL;
      *(__m128i *)&mii.hbmpUnchecked = _mm_load_si128((const __m128i *)&xmmword_18067D310);
      if ( v17 )
      {
        SHUnicodeToAnsi(*(PCWSTR *)(a3 + 8), pszDst, 260);
        mii.hSubMenu = (HMENU)pszDst;
      }
      ((void (__fastcall *)(IUnknown *, tagMENUITEMINFOW *))punk->lpVtbl[1].AddRef)(punk, &mii);
    }
    goto LABEL_20;
  }
  return v10;
}
