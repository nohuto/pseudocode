/*
 * XREFs of sub_180564670 @ 0x180564670
 * Callers:
 *     sub_180556CB0 @ 0x180556CB0 (sub_180556CB0.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_1805644E8 @ 0x1805644E8 (sub_1805644E8.c)
 *     sub_18056577C @ 0x18056577C (sub_18056577C.c)
 */

LRESULT __fastcall sub_180564670(__int64 a1, LPARAM a2)
{
  __int64 v3; // rbp
  int v4; // ecx
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // rbx
  DWORD MessagePos; // eax
  unsigned int v9; // r15d
  int v10; // ebx
  ITEMIDLIST *v11; // r14
  HWND v12; // rcx
  LPARAM lParam[5]; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+58h] [rbp-40h]

  v3 = 0LL;
  v4 = *(_DWORD *)(a2 + 16);
  if ( (unsigned int)(v4 + 950) <= 0x32 )
    return SendMessageW(*(HWND *)(a1 + 240), 0x4Eu, 0LL, a2);
  switch ( v4 )
  {
    case -719:
      v9 = *(_DWORD *)(a2 + 36);
      v10 = *(_DWORD *)(a1 + 368);
      v11 = (ITEMIDLIST *)sub_1805635FC(a1, v9, 0LL);
      if ( !(unsigned int)sub_18056577C(
                            *(_QWORD *)(a1 + 216),
                            (v10 & 1u) + 2,
                            v11,
                            *(_QWORD *)(a2 + 24),
                            *(_DWORD *)(a2 + 32)) )
      {
        v12 = *(HWND *)(a1 + 240);
        lParam[4] = *(_QWORD *)(a2 + 24);
        v14 = *(_DWORD *)(a2 + 32);
        lParam[0] = 0x200000030LL;
        LOBYTE(v3) = (unsigned int)SendMessageW(v12, 0x43Fu, v9, (LPARAM)lParam) != -1;
      }
      CoTaskMemFree(v11);
      break;
    case -717:
    case -716:
      sub_1805644E8(a1, a2);
      break;
    case -714:
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 184LL))(a1, *(unsigned int *)(a2 + 24), 0LL);
      return 1LL;
    case -713:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
      break;
    case -19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 192LL))(a1);
      break;
    case -12:
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    case -5:
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 280LL);
      MessagePos = GetMessagePos();
      return v7(a1, 0LL, MessagePos);
  }
  return v3;
}
