/*
 * XREFs of sub_18044F570 @ 0x18044F570
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044F570(__int64 a1, HMENU a2, int a3, __int64 *a4)
{
  HWND v7; // rcx
  __int64 v8; // rax
  HMENU v9; // rbx
  __int64 v10; // rcx
  UINT v11; // edx
  unsigned int v13; // [rsp+30h] [rbp-99h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-91h] BYREF
  int v15; // [rsp+4Ch] [rbp-7Dh]
  _DWORD v16[40]; // [rsp+50h] [rbp-79h] BYREF

  if ( (*(_DWORD *)(a1 + 816) & 0x200) != 0 )
  {
    v7 = *(HWND *)(a1 + 800);
    v15 = 0;
    v8 = *a4;
    *(_OWORD *)&Point[4] = 0LL;
    *(_QWORD *)Point = v8;
    ScreenToClient(v7, (LPPOINT)Point);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 840) + 296LL))(*(_QWORD *)(a1 + 840), Point);
    if ( (*(_DWORD *)&Point[8] & 0x10000000) != 0
      && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 840) + 880LL))(*(_QWORD *)(a1 + 840), &v13) >= 0 )
    {
      v9 = sub_1800BCBA0(hInstance, 0xDBu);
      if ( v9 )
      {
        memset(v16, 0, 0x98uLL);
        v10 = *(_QWORD *)(a1 + 840);
        v16[0] = 152;
        v16[1] = 4;
        v16[10] = 9;
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v10 + 792LL))(v10, 1LL, v13, v16) >= 0 )
        {
          if ( (v16[11] & 8) != 0 )
          {
            v11 = 28757;
            if ( (v16[11] & 1) == 0 )
              v11 = 28758;
          }
          else
          {
            DeleteMenu(v9, 0x7056u, 0);
            v11 = 28757;
          }
          DeleteMenu(v9, v11, 0);
        }
        Shell_MergeMenus(a2, v9, 0, 0, 0xFFFFFFFF, 3u);
        if ( !a3 )
          SetMenuDefaultItem(a2, 0, 0x400u);
        DestroyMenu(v9);
      }
    }
  }
  return 0LL;
}
