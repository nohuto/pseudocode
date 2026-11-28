/*
 * XREFs of sub_1804A0050 @ 0x1804A0050
 * Callers:
 *     sub_18049FB30 @ 0x18049FB30 (sub_18049FB30.c)
 *     sub_1804A08AC @ 0x1804A08AC (sub_1804A08AC.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225E94 @ 0x180225E94 (sub_180225E94.c)
 *     sub_18049FE14 @ 0x18049FE14 (sub_18049FE14.c)
 *     sub_180530A54 @ 0x180530A54 (sub_180530A54.c)
 */

__int64 __fastcall sub_1804A0050(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  void *v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-49h]
  __int64 v12; // [rsp+48h] [rbp-41h]
  tagRECT si128; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v14[8]; // [rsp+60h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp+17h] BYREF

  *(_DWORD *)(a1 + 72) = 0;
  v1 = (_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
      if ( !(_DWORD)v5 )
      {
        v5 = (unsigned int)sub_18049FE14(a1);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
      }
    }
    else
    {
      GetWindowRect(*(HWND *)(a1 + 40), &Rect);
      si128 = (tagRECT)_mm_load_si128((const __m128i *)&xmmword_18067D3A0);
      sub_180530A54(&Rect, &si128);
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(*(_QWORD *)(a1 + 56));
      if ( !(_DWORD)v5 )
      {
        LODWORD(v5) = sub_180225E94(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        (IID *)&stru_180650940,
                        (LPVOID *)(a1 + 64));
        if ( (int)v5 >= 0 )
        {
          LODWORD(v11) = si128.right - si128.left;
          v12 = *(_QWORD *)&si128.left;
          HIDWORD(v11) = si128.bottom - si128.top;
          v7 = (void *)sub_180025884((__int64)hInstance, 34144LL, *(_QWORD *)(a1 + 80));
          memset(v14, 0, sizeof(v14));
          v8 = *(_QWORD *)(a1 + 64);
          v9 = *(_QWORD *)(a1 + 40);
          LODWORD(v14[1]) = 2;
          v14[3] = v7;
          LODWORD(v14[7]) = 118;
          v5 = (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 v14,
                 v12,
                 v11,
                 *(_QWORD *)(a1 + 80),
                 (a1 + 8) & -(__int64)(a1 != 0));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
          LocalFree(v7);
        }
      }
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &stru_18064ABE0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)&Rect);
  }
  else
  {
    LODWORD(v5) = -2147467259;
  }
  return (unsigned int)v5;
}
