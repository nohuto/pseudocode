/*
 * XREFs of sub_180511F50 @ 0x180511F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800035D0 @ 0x1800035D0 (sub_1800035D0.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180511F50(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // r8d
  int v6; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  void *v9; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v3 = sub_1800035D0(a2, *(IUnknown **)(a1 - 8), 7, &v8);
  if ( v3 >= 0 )
  {
    v6 = 1;
    sub_18007BE88(24576, 0, v4, 2, v8, *(IUnknown **)(a1 - 8), v6);
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
    if ( *(_QWORD *)(a1 + 16) )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      v3 = sub_180522E30(phwnd, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 16), v8, 0LL);
    }
    else
    {
      ppvOut = 0LL;
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_INameSpaceTreeControl, &stru_180650BA8, &ppvOut);
      if ( v3 >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        v3 = sub_180522CCC(phwnd, ppvOut, v8, 0LL);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061E2F8, &stru_18061CB18, &v9);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, 6LL);
          sub_1800056F0((__int64 *)&v9);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  sub_180006170(&v8);
  return (unsigned int)v3;
}
