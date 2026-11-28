/*
 * XREFs of sub_18051CC68 @ 0x18051CC68
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18051B1B0 @ 0x18051B1B0 (sub_18051B1B0.c)
 *     sub_18051BB1C @ 0x18051BB1C (sub_18051BB1C.c)
 *     sub_18051DAF0 @ 0x18051DAF0 (sub_18051DAF0.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 *     sub_1805231D4 @ 0x1805231D4 (sub_1805231D4.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 *     sub_180523D20 @ 0x180523D20 (sub_180523D20.c)
 */

__int64 __fastcall sub_18051CC68(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // rsi
  HWND DlgItem; // r14
  int v9; // eax
  HWND v10; // r14
  int v11; // eax
  __int64 v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  void *pData; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp-90h] BYREF
  char v27[528]; // [rsp+80h] [rbp-80h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( (qword_180705B40 & 0x1000) != 0 )
      sub_180085790(a1, &stru_18064BAC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
    v3 = sub_18051BB1C(a1, &v20, &v19, &v23);
    if ( v3 >= 0 )
    {
      if ( (int)sub_180523D20(*(_QWORD *)(a1 + 424), *(_QWORD *)(a1 + 328), 5LL, &pData) >= 0 )
      {
        v7 = pData;
        if ( *(_DWORD *)(a1 + 996) )
        {
          *((_DWORD *)pData + 14) |= 0x10u;
          v3 = 0;
        }
        DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          v9 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          v7[14] |= 4u;
          v7[18] = v9;
          v3 = 0;
        }
        v10 = GetDlgItem(*(HWND *)(a1 + 424), 34668);
        if ( IsWindowEnabled(v10) )
        {
          v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
          if ( v11 > -1 )
          {
            v12 = v11;
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 320) + 104LL))(*(_QWORD *)(a1 + 320), v24) < 0 )
              goto LABEL_16;
            v13 = (_QWORD *)*((_QWORD *)&unk_1806FF010 + 2 * v12 + 1);
            v14 = v24[0] - *v13;
            if ( v24[0] == *v13 )
              v14 = v24[1] - v13[1];
            if ( v14 )
            {
LABEL_16:
              _mm_lfence();
              v7 = pData;
              *(_OWORD *)((char *)pData + 76) = *(_OWORD *)*((_QWORD *)&unk_1806FF010 + 2 * v12 + 1);
              v7[14] |= 2u;
              v3 = 0;
            }
          }
        }
        if ( *(_DWORD *)(a1 + 992) )
          v3 = sub_180523218(v7, v23, v20, v19);
        if ( v3 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 988) )
          {
            v15 = sub_1805231D4(v7, a1 + 464, *(unsigned int *)(a1 + 984));
            *(_DWORD *)(a1 + 988) = 0;
            v3 = v15;
          }
          if ( v3 >= 0 )
          {
            v3 = sub_180523094(v7);
            if ( v3 >= 0 )
            {
              v16 = sub_18028A0D4(*(_QWORD *)(a1 + 328), 0, (__int64)&stru_180651780, &punk);
              v3 = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147023673
                  && (int)sub_18051A474(hInstance, *(_QWORD *)(a1 + 328), 0, 0x8782u, v18, v27) >= 0 )
                {
                  ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 424), v27);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)(a1 + 320), punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *(_DWORD *)(a1 + 40) = 0;
                *(_DWORD *)(a1 + 996) = 0;
                *(_DWORD *)(a1 + 992) = 0;
                sub_18051DAF0(a1);
                sub_18051B1B0(a1);
              }
            }
          }
        }
        sub_18052305C();
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( (qword_180705B40 & 0x1000) != 0 )
      sub_180085790(v5, &stru_18064AF90, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  }
  return (unsigned int)v3;
}
