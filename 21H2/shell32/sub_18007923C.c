/*
 * XREFs of sub_18007923C @ 0x18007923C
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 * Callees:
 *     sub_180079380 @ 0x180079380 (sub_180079380.c)
 *     sub_1800793BC @ 0x1800793BC (sub_1800793BC.c)
 *     sub_1800793F8 @ 0x1800793F8 (sub_1800793F8.c)
 *     sub_180079434 @ 0x180079434 (sub_180079434.c)
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     sub_180079588 @ 0x180079588 (sub_180079588.c)
 *     sub_1800795E4 @ 0x1800795E4 (sub_1800795E4.c)
 *     sub_180079640 @ 0x180079640 (sub_180079640.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007AAD8 @ 0x18007AAD8 (sub_18007AAD8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805876C0 @ 0x1805876C0 (sub_1805876C0.c)
 */

__int64 __fastcall sub_18007923C(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int8 v3; // al
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int v7; // eax
  void (__fastcall ***v8)(_QWORD, unsigned int *); // rcx
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+48h] BYREF
  int v15; // [rsp+98h] [rbp+50h] BYREF

  *(_DWORD *)(a1 + 280) = 1;
  if ( *(_DWORD *)(a1 + 292) == 1 )
  {
    sub_1800793F8(a1, 0LL);
  }
  else
  {
    v13 = sub_180079640();
    v2 = v13;
    v3 = sub_1800795E4(a1);
    v4 = *(_DWORD *)(a1 + 256);
    v5 = v3;
    v14 = v3;
    if ( (v4 & 1) != 0 )
    {
      v6 = 1;
    }
    else if ( (v4 & 2) != 0 )
    {
      v6 = 0;
    }
    else
    {
      v6 = (unsigned __int8)sub_18007AAD8(a1);
    }
    v12 = v6;
    *(_DWORD *)(a1 + 276) = 0;
    v7 = sub_180079588(a1);
    if ( (int)sub_180079470(a1, v7, 0LL, v11) >= 0 )
    {
      sub_180079DB0(a1, &v15);
      sub_1805876C0(v11[0], (unsigned int)&v13, (unsigned int)&v12, (unsigned int)&v14, a1 + 276, v15);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      v2 = v13;
      v5 = v14;
    }
    v8 = *(void (__fastcall ****)(_QWORD, unsigned int *))(a1 + 2936);
    if ( v8 )
      (**v8)(v8, &v12);
    if ( (*(_DWORD *)(a1 + 256) & 0x30000) != 0 && (unsigned __int16)*(_DWORD *)(a1 + 256) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 256) & 1;
    }
    else
    {
      v9 = v12;
      if ( *(_DWORD *)(a1 + 292) == 2 )
        v9 = 1;
      v12 = v9;
    }
    sub_180079434(a1, v2);
    sub_1800793F8(a1, v12);
    sub_1800793BC(a1, v5);
    sub_180079380(a1, 1LL);
  }
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  return 0LL;
}
