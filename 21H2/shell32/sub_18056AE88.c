/*
 * XREFs of sub_18056AE88 @ 0x18056AE88
 * Callers:
 *     sub_18056B2B0 @ 0x18056B2B0 (sub_18056B2B0.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053E22C @ 0x18053E22C (sub_18053E22C.c)
 *     sub_18055C6A8 @ 0x18055C6A8 (sub_18055C6A8.c)
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 */

__int64 __fastcall sub_18056AE88(__int64 a1, unsigned int a2, unsigned __int16 a3)
{
  WPARAM v4; // rdi
  __int64 v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  if ( (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0 && a2 == *(_DWORD *)(a1 + 60) && GetAsyncKeyState(13) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1);
    }
    else if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, (unsigned int)v4) & 8) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, (unsigned int)v4, 0LL);
      sub_18056A4F8(a1, v4, 0, a3);
    }
    else if ( (_DWORD)v4 == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      sub_18053E22C(L"MenuCommand");
      SendMessageW(*(HWND *)(a1 + 16), 0x433u, v4, (LPARAM)lParam);
      MapWindowPoints(*(HWND *)(a1 + 16), 0LL, (LPPOINT)lParam, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 40);
        if ( *(_QWORD *)(v6 + 272) )
        {
          sub_18055C6A8(*(_QWORD *)(v6 + 272), (__int64)lParam);
          v6 = *(_QWORD *)(a1 + 40);
        }
        sub_18055D2F8(*(IUnknown **)(v6 + 8), 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    }
  }
  return 0LL;
}
