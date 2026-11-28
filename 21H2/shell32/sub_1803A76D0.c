/*
 * XREFs of sub_1803A76D0 @ 0x1803A76D0
 * Callers:
 *     sub_1803A8CE0 @ 0x1803A8CE0 (sub_1803A8CE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803A796C @ 0x1803A796C (sub_1803A796C.c)
 */

BOOL __fastcall sub_1803A76D0(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CheckDlgButton(a2, 13165, 1u);
  if ( !(unsigned int)sub_1803A796C(a1, a2, v6) )
    EndDialog(a2, 1LL);
  LoadStringW(hInstance, (*(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) != 0) + 28976, Buffer, 260);
  SetDlgItemTextW(a2, 13164, Buffer);
  LoadStringW(hInstance, (*(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) != 0) + 28980, Buffer, 260);
  SetDlgItemTextW(a2, 13163, Buffer);
  if ( *(_DWORD *)(a1 + 1304) != *(_DWORD *)(a1 + 1332)
    && *(_DWORD *)(a1 + 1308) == *(_DWORD *)(a1 + 1336)
    && *(_DWORD *)(a1 + 1312) == *(_DWORD *)(a1 + 1340)
    && *(_DWORD *)(a1 + 1316) == *(_DWORD *)(a1 + 1344)
    && *(_DWORD *)(a1 + 1320) == *(_DWORD *)(a1 + 1348)
    && *(_DWORD *)(a1 + 1324) == *(_DWORD *)(a1 + 1352)
    && !*(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) )
  {
    DlgItem = GetDlgItem(a2, 13163);
    EnableWindow(DlgItem, 0);
  }
  LoadStringW(hInstance, (*(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) != 0) + 28984, Buffer, 260);
  return SetDlgItemTextW(a2, 13165, Buffer);
}
