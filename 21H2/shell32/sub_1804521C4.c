/*
 * XREFs of sub_1804521C4 @ 0x1804521C4
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     sub_18007B374 @ 0x18007B374 (sub_18007B374.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180452050 @ 0x180452050 (sub_180452050.c)
 */

HLOCAL __fastcall sub_1804521C4(__int64 a1, int a2, tagPOINT *a3)
{
  HLOCAL result; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  signed __int64 v7; // r14
  _DWORD *v8; // r13
  HMENU PopupMenu; // rsi
  UINT v10; // r15d
  unsigned int v11; // r12d
  signed __int64 v12; // rdi
  BOOL v13; // r8d
  unsigned int v14; // eax
  HLOCAL hMem; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-51h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-39h] BYREF

  result = (HLOCAL)sub_18007B374(a1);
  v6 = (int)result;
  if ( (_DWORD)result )
  {
    hMem = 0LL;
    result = (HLOCAL)(4LL * (int)result);
    v7 = v6;
    if ( is_mul_ok(v6, 4uLL) )
    {
      result = (HLOCAL)sub_1800484CC(v5, 64, (SIZE_T)result, &hMem);
      if ( (int)result >= 0 )
      {
        v8 = hMem;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, HLOCAL))(**(_QWORD **)(a1 + 912) + 504LL))(
               *(_QWORD *)(a1 + 912),
               (unsigned int)v6,
               hMem) >= 0 )
        {
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            v10 = -1;
            *(_DWORD *)(a1 + 892) = 1;
            v11 = 0;
            if ( (int)v6 > 0 )
            {
              v12 = 0LL;
              do
              {
                if ( (v10 != -1 || v8[v12] == a2)
                  && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1048) + 208LL))(
                       *(_QWORD *)(a1 + 1048),
                       1LL,
                       v11,
                       v18) >= 0
                  && (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, HLOCAL *))(**(_QWORD **)(a1 + 1048) + 216LL))(
                       *(_QWORD *)(a1 + 1048),
                       0LL,
                       v18,
                       &hMem) >= 0 )
                {
                  mi.cbSize = 80;
                  ++v10;
                  memset(&mi.fMask, 0, 0x4CuLL);
                  mi.fMask = 258;
                  mi.wID = (_DWORD)hMem + 1;
                  mi.fType = 256;
                  InsertMenuItemW(PopupMenu, v10, 1, &mi);
                }
                ++v11;
                ++v12;
              }
              while ( v12 < v7 );
            }
            v13 = TrackPopupMenu(PopupMenu, 0x182u, a3->x, a3->y, 0, *(HWND *)(a1 + 864), 0LL);
            if ( v13
              && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1048) + 208LL))(
                   *(_QWORD *)(a1 + 1048),
                   0LL,
                   (unsigned int)(v13 - 1),
                   v18) >= 0
              && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, HLOCAL *))(**(_QWORD **)(a1 + 1048) + 216LL))(
                   *(_QWORD *)(a1 + 1048),
                   1LL,
                   v18,
                   &hMem) >= 0 )
            {
              v14 = sub_18007B2E4(a1, (int)hMem);
              sub_180452050(a1, v14, a3);
            }
            *(_DWORD *)(a1 + 892) = 0;
            DestroyMenu(PopupMenu);
          }
        }
        return LocalFree(v8);
      }
    }
  }
  return result;
}
