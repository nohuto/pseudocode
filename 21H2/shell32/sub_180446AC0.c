/*
 * XREFs of sub_180446AC0 @ 0x180446AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804464D8 @ 0x1804464D8 (sub_1804464D8.c)
 *     sub_18057B48C @ 0x18057B48C (sub_18057B48C.c)
 *     sub_18057B6BC @ 0x18057B6BC (sub_18057B6BC.c)
 *     sub_18057B7E0 @ 0x18057B7E0 (sub_18057B7E0.c)
 */

__int64 __fastcall sub_180446AC0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edi
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v13[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+90h] [rbp-70h]
  _QWORD v16[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbBuffer; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AD50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  if ( CoCreateInstance(&stru_180626CA8, 0LL, 1u, &stru_18066C5A0, &ppv) >= 0 )
  {
    v6 = *((_DWORD *)a1 + 2);
    v7 = 4;
    v8 = a1[2];
    v15 = 0;
    v16[0] = 0LL;
    v13[0] = v6;
    v14 = v8;
    v16[1] = a1[3];
    v13[1] = 1;
    if ( (v6 & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( (int)sub_18057B7E0(Buffer, v10) >= 0 && (v10[4] & 0xF) == 0 && !v11 )
        v7 = 12;
      sub_18057B48C(v10);
    }
    if ( (int)sub_18057B6BC(v16) >= 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, void *, _DWORD, int, _QWORD, _DWORD *, _DWORD))(*(_QWORD *)ppv + 176LL))(
        ppv,
        *a1,
        0LL,
        &unk_180625DA0,
        0,
        v7,
        0LL,
        v13,
        0);
      if ( v16[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( a1 )
    sub_1804464D8(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AEA0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return 0LL;
}
