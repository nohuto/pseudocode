/*
 * XREFs of sub_1802C67B4 @ 0x1802C67B4
 * Callers:
 *     sub_1802C6294 @ 0x1802C6294 (sub_1802C6294.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802C0D0C @ 0x1802C0D0C (sub_1802C0D0C.c)
 *     sub_1802C2828 @ 0x1802C2828 (sub_1802C2828.c)
 *     sub_1802C61F4 @ 0x1802C61F4 (sub_1802C61F4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802C67B4(__int128 *a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 0x400) != 0 )
    sub_180051D3C((__int64)a1, (__int64)&unk_18064AAB0, a3);
  *a5 = 0;
  ppv = 0LL;
  v10 = CoCreateInstance(&stru_1806584C8, 0LL, 4u, &stru_1806584B8, &ppv);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, a3, &v16);
    if ( v10 >= 0 )
    {
      v12 = 2;
      if ( sub_1802C2828(a1) )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x1Bu, (__int64)&unk_1806585E0);
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v12 = 6;
      }
      if ( !qword_180706C48 )
        sub_1802C0D0C();
      *(_QWORD *)&v18 = &stru_1807034B0;
      sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034B0);
      if ( qword_180706C48 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 104LL))(v16, v19);
        if ( v10 >= 0 )
        {
          if ( !*a5 )
            goto LABEL_20;
          v13 = v19[0];
          if ( !v19[0] )
            v13 = v19[1];
          if ( v13 )
          {
LABEL_20:
            v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180706C48 + 32LL))(qword_180706C48);
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x1Cu, (__int64)&unk_1806585E0, v14);
          }
        }
      }
      LeaveCriticalSection(&stru_1807034B0);
      if ( v10 >= 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x1Du, (__int64)&unk_1806585E0, v12);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *))(*(_QWORD *)v16 + 72LL))(
                v16,
                v12,
                &stru_180625EE0);
        if ( v10 >= 0 )
        {
          sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
          sub_1802C61F4(a1, a2);
          LeaveCriticalSection(&stru_1807034E8);
          v18 = 0LL;
          DWORD2(v18) = v12;
          LODWORD(v18) = 1;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v18);
        }
      }
    }
    v9 = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_18064A2E0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v10;
}
