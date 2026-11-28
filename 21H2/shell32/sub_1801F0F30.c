/*
 * XREFs of sub_1801F0F30 @ 0x1801F0F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800D9F0C @ 0x1800D9F0C (sub_1800D9F0C.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB0F0 @ 0x1801EB0F0 (sub_1801EB0F0.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 *     sub_1801ECC2C @ 0x1801ECC2C (sub_1801ECC2C.c)
 *     sub_1801ED9F0 @ 0x1801ED9F0 (sub_1801ED9F0.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_1801EF79C @ 0x1801EF79C (sub_1801EF79C.c)
 *     sub_1801EF8B4 @ 0x1801EF8B4 (sub_1801EF8B4.c)
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 *     sub_1801F1984 @ 0x1801F1984 (sub_1801F1984.c)
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801F5544 @ 0x1801F5544 (sub_1801F5544.c)
 *     sub_1801FA190 @ 0x1801FA190 (sub_1801FA190.c)
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA48C @ 0x1801FA48C (sub_1801FA48C.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 *     sub_1801FB744 @ 0x1801FB744 (sub_1801FB744.c)
 *     sub_1801FC020 @ 0x1801FC020 (sub_1801FC020.c)
 *     sub_1801FC300 @ 0x1801FC300 (sub_1801FC300.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1801F0F30(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // edi
  LPVOID v5; // rbx
  OLECHAR *v6; // rbx
  __int64 v7; // r8
  HWND Parent; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  HWND v12; // rax
  HWND v13; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp-A8h] BYREF
  int v20; // [rsp+78h] [rbp-90h]
  _DWORD v21[62]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v22[16]; // [rsp+188h] [rbp+80h] BYREF
  LPVOID v23[2]; // [rsp+198h] [rbp+90h] BYREF

  sub_1801EB0F0((__int64)&v18);
  v18 = off_1805D6350;
  sub_1801EF79C((__int64)&v18);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &stru_18064A100, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  sub_1801FA48C(a1, 12568LL);
  sub_1801FA508(a1, 0LL);
  sub_1801FA440(a1, 0LL);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  v4 = sub_1801FB744(a1);
  if ( v4 >= 0 )
  {
    v4 = sub_1801ED9F0((__int64)(a1 + 80), &v15, v23);
    if ( v4 >= 0 )
    {
      v4 = 0;
      v5 = v23[0];
      if ( (LPVOID)*((_QWORD *)a1 + 92) > v23[0] )
        v4 = sub_1801FA190(a1);
      if ( v4 >= 0 )
      {
        v4 = sub_1801FC020(a1, v5);
        if ( v4 >= 0 )
        {
          v23[0] = 0LL;
          v15 = 0LL;
          v4 = sub_1800D9F0C(v23);
          if ( v4 >= 0 )
          {
            v4 = sub_1801F5544(v23[0], a1 + 132, &v15);
            if ( v4 >= 0 )
            {
              ppv = 0LL;
              v4 = CoCreateInstance(&stru_180625F60, 0LL, 0x17u, &stru_180627D88, &ppv);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v15);
                if ( v4 >= 0 )
                {
                  v6 = SysAllocString(L"Windows");
                  v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 240LL))(ppv, v6);
                  SysFreeString(v6);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 168LL))(ppv, &v17);
                    if ( v4 >= 0 )
                    {
                      v16 = 0LL;
                      v4 = sub_1801F20C4(a1, ppv, v7, &v16);
                      if ( v4 >= 0 )
                      {
                        sub_1801F1984(a1);
                        v4 = sub_1801F0C24((__int64)a1, v16, (IUnknown *)ppv);
                      }
                      sub_1800056F0(&v16);
                    }
                  }
                }
              }
              sub_1800056F0((__int64 *)&ppv);
            }
          }
          sub_1800056F0(&v15);
          sub_1800056F0((__int64 *)v23);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( v4 == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    v4 = 1;
    goto LABEL_24;
  }
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 18LL, &unk_18064EAD8, (unsigned int)v4);
  }
  else
  {
    sub_1801EF450(&stru_18064A800, 4323);
    v4 = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", v4);
  v12 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v12, 0x470u, 0LL, 2LL);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x471u, 1uLL, 0LL);
LABEL_24:
  sub_1801EF8B4((__int64)&v18, v4);
  sub_1800DA280((volatile signed __int32 *)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_18064BB80, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  v18 = off_1805D6350;
  sub_1801ECC2C(&v18);
  sub_1801FC300(v22);
  sub_1801EB194(v21);
  if ( v20 )
    sub_18009A814((__int64)v19);
  return 0LL;
}
