/*
 * XREFs of sub_1800E7520 @ 0x1800E7520
 * Callers:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_1800E7334 @ 0x1800E7334 (sub_1800E7334.c)
 *     sub_1800E7360 @ 0x1800E7360 (sub_1800E7360.c)
 *     sub_1800E73A8 @ 0x1800E73A8 (sub_1800E73A8.c)
 *     sub_1800E74AC @ 0x1800E74AC (sub_1800E74AC.c)
 *     sub_1800E8C8C @ 0x1800E8C8C (sub_1800E8C8C.c)
 *     sub_1800E8F5C @ 0x1800E8F5C (sub_1800E8F5C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E7520(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  HWND v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx

  v1 = a1 - 32;
  *(_DWORD *)(a1 + 460) = 1;
  sub_1800E8F5C(a1 - 32);
  sub_1800E7334(v1);
  sub_1800E7360(a1 + 152, 0LL);
  sub_180034C18((__int64 *)(a1 + 568));
  sub_180034C18((__int64 *)(a1 + 552));
  v3 = *(_QWORD *)(a1 + 1176);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *(_DWORD *)(a1 + 404) = 0;
  sub_180059218((volatile __int64 *)(a1 + 392), 0LL);
  v4 = *(HWND *)(a1 + 416);
  if ( v4 )
  {
    DestroyWindow(v4);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 424);
  *(_QWORD *)(a1 + 424) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_1800E73A8(v1, *(_QWORD *)(a1 + 264));
  sub_1800E74AC(v1);
  sub_1800E8C8C(v1);
  v6 = *(_QWORD *)(a1 + 264);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 456) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    IUnknown_SetSite(*(IUnknown **)(a1 + 264), 0LL);
    sub_180034C18((__int64 *)(a1 + 264));
    *(_QWORD *)(a1 + 312) = 0LL;
    *(_DWORD *)(a1 + 456) = 0;
  }
  sub_180034C18((__int64 *)(a1 + 328));
  v7 = *(HWND *)(a1 + 248);
  if ( v7 )
  {
    DestroyWindow(v7);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 280));
  *(_QWORD *)(a1 + 280) = 0LL;
  v8 = *(_QWORD *)(a1 + 584);
  *(_QWORD *)(a1 + 584) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_180034C40((__int64 *)(a1 + 296));
  sub_180035558((__int64 *)(a1 + 480));
  sub_180034C40((__int64 *)(a1 + 488));
  sub_180034C40((__int64 *)(a1 + 496));
  v9 = *(void **)(a1 + 432);
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180110E40, 0LL);
    *(_QWORD *)(a1 + 432) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 464));
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_DWORD *)(a1 + 472) = 0;
  sub_180034C40((__int64 *)(a1 + 1168));
  return 0LL;
}
