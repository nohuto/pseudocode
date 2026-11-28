/*
 * XREFs of sub_18035C2E4 @ 0x18035C2E4
 * Callers:
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 *     sub_18035AAE8 @ 0x18035AAE8 (sub_18035AAE8.c)
 *     sub_18035AD40 @ 0x18035AD40 (sub_18035AD40.c)
 *     sub_180531730 @ 0x180531730 (sub_180531730.c)
 */

__int64 __fastcall sub_18035C2E4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  LPCVOID v7; // rsi
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-30h] BYREF
  LPCVOID dwItem1[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A610, a3, 1u, (PEVENT_DATA_DESCRIPTOR)dwItem1);
  if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x10BDu, (WPARAM)&wParam, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v4 = 0;
  if ( (int)sub_18035AAE8(a1, (void **)dwItem1) >= 0 )
  {
    EnableWindow(*(HWND *)(a1 + 32), 0);
    v7 = dwItem1[0];
    v4 = sub_18023F04C(6u, *(_QWORD *)(a1 + 64), (__int64)dwItem1[0], 0LL, 0x40u, *(_QWORD *)(a1 + 32), 0LL);
    EnableWindow(*(HWND *)(a1 + 32), 1);
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 56LL))(*(_QWORD *)(a1 + 64), &v10) >= 0
        && v10 > 0x64
        && (int)sub_180531730(*(_QWORD *)(a1 + 48), dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1[0], 0LL);
        CoTaskMemFree((LPVOID)dwItem1[0]);
      }
      sub_18035AD40(a1);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064A480, v6, 1u, (PEVENT_DATA_DESCRIPTOR)dwItem1);
  return (unsigned int)v4;
}
