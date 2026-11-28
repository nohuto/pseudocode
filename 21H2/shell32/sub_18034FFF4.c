/*
 * XREFs of sub_18034FFF4 @ 0x18034FFF4
 * Callers:
 *     sub_180350290 @ 0x180350290 (sub_180350290.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034FFF4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805E04D8;
  *(_QWORD *)(a1 + 16) = off_1805E0390;
  *(_QWORD *)(a1 + 24) = off_1805E04B0;
  *(_QWORD *)(a1 + 32) = off_1805E0328;
  *(_QWORD *)(a1 + 56) = off_1805E0360;
  *(_QWORD *)(a1 + 64) = off_1805E0610;
  *(_QWORD *)(a1 + 72) = off_1805E06C8;
  *(_QWORD *)(a1 + 328) = off_1805E05C0;
  *(_DWORD *)(a1 + 336) = 1000;
  *(_BYTE *)(a1 + 704) |= 8u;
  sub_18006A938((HWND *)(a1 + 360));
  sub_18006A938((HWND *)(a1 + 352));
  sub_18006A938((HWND *)(a1 + 344));
  sub_180034C18((__int64 *)(a1 + 368));
  sub_180034C18((__int64 *)(a1 + 376));
  sub_180034C40((__int64 *)(a1 + 384));
  v2 = *(_QWORD *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 464));
  CoTaskMemFree(*(LPVOID *)(a1 + 648));
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  CoTaskMemFree(*(LPVOID *)(a1 + 624));
  CoTaskMemFree(*(LPVOID *)(a1 + 640));
  CoTaskMemFree(*(LPVOID *)(a1 + 584));
  CoTaskMemFree(*(LPVOID *)(a1 + 600));
  LocalFree(*(HLOCAL *)(a1 + 440));
  LocalFree(*(HLOCAL *)(a1 + 424));
  LocalFree(*(HLOCAL *)(a1 + 696));
  CloseThemeData(*(HTHEME *)(a1 + 480));
  v4 = *(_QWORD *)(a1 + 456);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 16LL))(*(_QWORD *)(a1 + 456));
  }
  return sub_180011DC0(a1);
}
