/*
 * XREFs of sub_1805010C8 @ 0x1805010C8
 * Callers:
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     sub_1800C58DC @ 0x1800C58DC (sub_1800C58DC.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805013FC @ 0x1805013FC (sub_1805013FC.c)
 *     sub_180501C00 @ 0x180501C00 (sub_180501C00.c)
 *     sub_180502390 @ 0x180502390 (sub_180502390.c)
 *     sub_1805024C4 @ 0x1805024C4 (sub_1805024C4.c)
 *     sub_180502B04 @ 0x180502B04 (sub_180502B04.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_1805061E8 @ 0x1805061E8 (sub_1805061E8.c)
 */

__int64 __fastcall sub_1805010C8(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // r14
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  int v17; // ecx
  __int16 *v18; // rax
  __int64 v19; // rdi
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v22[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v23[136]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR v25[264]; // [rsp+470h] [rbp+370h] BYREF

  *(_BYTE *)(a1 + 56) = 0;
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 8) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !sub_180037580(pvData) )
      sub_180092E30(pvData, 260LL, *(_QWORD *)(a2 + 16) + 10LL);
    if ( (int)sub_180037400(v25) >= 0 && (*(_BYTE *)(a1 + 58) || v25[0]) )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = 0;
      *(_BYTE *)(a1 + 58) = 0;
      if ( v7 )
      {
        v9 = *(_DWORD *)(a1 + 24);
        if ( (unsigned int)(v9 - 3) <= 1 && *(_BYTE *)(v7 + 305) )
        {
          sub_180502390(v7);
          v9 = *(_DWORD *)(a1 + 24);
        }
        if ( ((v9 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v9 - 3) <= 1
            && (LOBYTE(v5) = 1, (unsigned int)sub_180501C00(*(_QWORD *)(a1 + 16), *(_QWORD *)(a2 + 16), v5) == 3) )
          {
            sub_1800372C4(*(_QWORD *)(a1 + 16));
            *(_BYTE *)(a1 + 56) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v10 = -1;
            v11 = *(_QWORD *)(a1 + 16);
            if ( v11 )
              v10 = *(_DWORD *)(v11 + 324);
            v12 = v10 == -1;
            if ( *(_BYTE *)(a1 + 57) )
            {
              if ( !sub_1800C58DC((int **)v11) )
              {
                v13 = *(_QWORD *)(a1 + 8);
                if ( *(_WORD *)(v13 + 40) )
                {
                  if ( !*(_BYTE *)(v13 + 584) )
                  {
                    memset(v23, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           (char *)&v23[2] + 2,
                           260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, int *, _DWORD *))(**(_QWORD **)(a1 + 8) + 16LL))(
                           *(_QWORD *)(a1 + 8),
                           &v21,
                           v22) >= 0 )
                    {
                      v14 = *(unsigned int *)(a1 + 24);
                      LOBYTE(v6) = v12;
                      v15 = *(_QWORD *)(a1 + 16);
                      v23[0] = v21;
                      v23[1] = v22[0];
                      if ( (int)sub_180502E80(v15, v23, v14, v6) >= 0 )
                      {
                        v8 = 1;
                        if ( (unsigned __int8)sub_1805024C4(*(_QWORD *)(a1 + 16)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *(_BYTE *)(a1 + 57) = 0;
            v16 = 0;
            while ( !v8 || (unsigned __int8)sub_1805013FC(*(_QWORD *)(a1 + 16)) )
            {
              LOBYTE(v6) = v12;
              if ( (int)sub_180502E80(
                          *(_QWORD *)(a1 + 16),
                          *(_QWORD *)(a2 + 16) + 532LL * v16,
                          *(unsigned int *)(a1 + 24),
                          v6) < 0 )
                break;
              v17 = v16 + 1;
              v8 = 1;
              if ( v16 >= *(_DWORD *)a2 - 1 )
                v17 = v16;
              v16 = v17;
              if ( (unsigned __int8)sub_1805024C4(*(_QWORD *)(a1 + 16)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v16 < 1 )
              v16 = 1;
            *(_DWORD *)(a2 + 4) = v16;
          }
        }
        else
        {
          sub_1800372C4(*(_QWORD *)(a1 + 16));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
             *(_QWORD *)(a1 + 8),
             pvData,
             0LL,
             0LL,
             1);
      if ( !v8 && *(_QWORD *)(a1 + 16) )
        sub_180502B04();
      if ( v4 >= 0 )
      {
        sub_1800370C4((_QWORD *)a1);
        v18 = sub_180037090();
        if ( !sub_1800D1F30(v25, (const WCHAR *)v18) )
        {
          v19 = *(_QWORD *)a1;
          if ( *(_QWORD *)a1 && sub_180037278() )
            *(_BYTE *)(v19 + 16) = 0;
          sub_1805061E8();
        }
      }
    }
  }
  sub_1800B7BAC(a1, 1, 0);
  return (unsigned int)v4;
}
