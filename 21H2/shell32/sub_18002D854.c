/*
 * XREFs of sub_18002D854 @ 0x18002D854
 * Callers:
 *     sub_18002D690 @ 0x18002D690 (sub_18002D690.c)
 *     sub_18002D720 @ 0x18002D720 (sub_18002D720.c)
 * Callees:
 *     sub_18002DA94 @ 0x18002DA94 (sub_18002DA94.c)
 *     sub_18002E7C0 @ 0x18002E7C0 (sub_18002E7C0.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002D854(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  ULONG_PTR v10; // rax
  __int64 v11; // rcx
  UINT v12; // edx
  UINT v13; // ecx
  HMENU v14; // rcx
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-49h]
  LPITEMIDLIST *v17; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-29h] BYREF

  if ( *(_BYTE *)(a1 + 480) || (result = sub_18002DA94(), (_DWORD)result) )
  {
    result = sub_1800484CC(a1, 64LL, 296LL, &v17);
    if ( (int)result >= 0 )
    {
      v5 = (ULONG_PTR)v17;
      if ( SHGetIDListFromObject(a2, v17 + 2) < 0 )
        return sub_18002E7C0(v6, v5);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        sub_180092E30(v5 + 34, 128LL, pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, LPITEMIDLIST **))a2->lpVtbl->QueryInterface)(
             a2,
             &stru_180620E00,
             &v17) >= 0 )
      {
        LODWORD(v16) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8, v7) + 56);
        HIDWORD(v16) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v16, v9) + 60);
        (*(void (__fastcall **)(LPITEMIDLIST *, __int64, __int64, ULONG_PTR))&(*v17)[8].mkid.cb)(
          v17,
          v16,
          536870916LL,
          v5 + 24);
        (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*v17)[5].mkid.cb + 1))(v17);
      }
      *(_DWORD *)v5 = -1441927155;
      if ( StrChrW_0((PCWSTR)(v5 + 34), 0x26u) )
      {
        *(_QWORD *)(v5 + 8) = v5 + 34;
        v10 = v5 + 34;
      }
      else
      {
        v10 = v5 + 32;
        *(_WORD *)(v5 + 32) = 38;
        *(_QWORD *)(v5 + 8) = v5 + 32;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(v10 + 2 * v11) );
      *(_DWORD *)(v5 + 4) = v11;
      mi.cbSize = 80;
      memset(&mi.fMask, 0, 0x4CuLL);
      v12 = *(_DWORD *)(a1 + 64);
      v13 = v12 + *(_DWORD *)(a1 + 92);
      mi.dwTypeData = (LPWSTR)(v5 + 34);
      mi.wID = v13;
      v14 = *(HMENU *)(a1 + 80);
      *(_QWORD *)&mi.fMask = 483LL;
      mi.fState = 0;
      mi.dwItemData = v5;
      mi.hbmpItem = *(HBITMAP *)(v5 + 24);
      if ( *(_DWORD *)(a1 + 68) == 1 )
      {
        if ( SetMenuItemInfoW(v14, 0, 1, &mi) )
          v15 = 0;
        else
          v15 = sub_1800B4744();
        *(_DWORD *)(a1 + 68) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v14, v12, 1, &mi) )
        {
LABEL_16:
          *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 64) + 112) = v5;
          v5 = 0LL;
          ++*(_DWORD *)(a1 + 64);
          return sub_18002E7C0(v6, v5);
        }
        v15 = sub_1800B4744();
      }
      if ( v15 < 0 )
        return sub_18002E7C0(v6, v5);
      goto LABEL_16;
    }
  }
  return result;
}
