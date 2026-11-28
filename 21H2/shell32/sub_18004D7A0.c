/*
 * XREFs of sub_18004D7A0 @ 0x18004D7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DC60 @ 0x18004DC60 (sub_18004DC60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D7A0(__int64 a1, IUnknown *a2)
{
  IUnknown *v4; // rcx
  _QWORD *v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]

  sub_18004DC60();
  v4 = *(IUnknown **)(a1 + 288);
  if ( v4 && (*(_BYTE *)(a1 + 336) & 1) != 0 && (*(_DWORD *)(a1 + 304) & 0x10000) == 0 )
    IUnknown_SetSite(v4, a2);
  v5 = (_QWORD *)(a1 + 176);
  IUnknown_GetWindow(a2, (HWND *)(a1 + 176));
  v11 = 0LL;
  v10 = 0LL;
  if ( (int)IUnknown_QueryServiceExec(a2, &SID_SMenuBandParent, &stru_18061A678, 10LL, 0, 0LL, &v10) >= 0 && !WORD4(v10) )
    *(_DWORD *)(a1 + 336) |= 0x2000000u;
  v6 = *(_DWORD *)(a1 + 184);
  if ( v6 )
    IUnknown_QueryServiceExec(a2, &SID_SMenuPopup, &qword_18061A688, 5LL, v6, 0LL, 0LL);
  v7 = *(_QWORD *)(a1 + 200);
  if ( v7 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 200LL))(v7, *v5);
  v8 = *(_QWORD *)(a1 + 208);
  if ( v8 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 200LL))(v8, *v5);
  return 0LL;
}
