/*
 * XREFs of sub_18051D490 @ 0x18051D490
 * Callers:
 *     sub_180447460 @ 0x180447460 (sub_180447460.c)
 *     sub_1804475B0 @ 0x1804475B0 (sub_1804475B0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18051BB1C @ 0x18051BB1C (sub_18051BB1C.c)
 *     sub_18051DAF0 @ 0x18051DAF0 (sub_18051DAF0.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 *     sub_180523D20 @ 0x180523D20 (sub_180523D20.c)
 */

__int64 __fastcall sub_18051D490(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rbx
  int v11; // eax
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  void *pData[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v19[528]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( (qword_180705B40 & 0x1000) != 0 )
      sub_180085790(a1, &stru_18064BAC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pData);
    v3 = sub_18051BB1C(a1, &v16, &v15, &v17);
    if ( v3 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
      v8 = *(_QWORD *)(a1 + 328);
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
      if ( (int)sub_180523D20(v9, v8, v7, pData) >= 0 )
      {
        v10 = pData[0];
        v3 = sub_180523218(pData[0], v17, v16, v15);
        if ( v3 >= 0 )
        {
          v11 = sub_180523094(v10);
          v3 = v11;
          if ( v11 < 0 )
          {
            if ( v11 == -2147023673 && (int)sub_18051A474(hInstance, *(_QWORD *)(a1 + 328), 0, 0x8782u, v14, v19) >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
              ShellMessageBoxWrapW(hInstance, v12, v19);
            }
          }
          else
          {
            *(_DWORD *)(a1 + 40) = 0;
            sub_18051DAF0(a1);
          }
        }
        sub_18052305C();
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( (qword_180705B40 & 0x1000) != 0 )
      sub_180085790(v5, &stru_18064AF90, v6, 1u, (PEVENT_DATA_DESCRIPTOR)pData);
  }
  return (unsigned int)v3;
}
