/*
 * XREFs of sub_1800796FC @ 0x1800796FC
 * Callers:
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800799D8 @ 0x1800799D8 (sub_1800799D8.c)
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     sub_18007A73C @ 0x18007A73C (sub_18007A73C.c)
 *     sub_1800BF958 @ 0x1800BF958 (sub_1800BF958.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800796FC(__int64 a1)
{
  int v2; // r15d
  int v3; // r14d
  int v4; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  __int64 v7; // rcx
  bool v8; // r14
  void *v9; // rdx
  unsigned int v10; // r9d
  int v11; // ecx
  int v12; // ebx
  int v13; // esi
  int v14; // ecx
  void *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  int v19; // eax
  void *v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-38h]
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *p_lpMem; // [rsp+48h] [rbp-28h]
  void *v25; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+58h] [rbp-18h]
  LPVOID lpMem; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)sub_180079A08(*(unsigned int *)(a1 + 1036)) == 3 )
  {
    v2 = sub_1800BF958(a1, 96LL);
    v3 = MulDiv(9, v2 - 16, 240) + v2 + 6;
    v4 = v3;
    LODWORD(v22) = v3;
    v5 = v3;
    HIDWORD(v22) = v3;
    if ( (*(_DWORD *)(a1 + 1032) & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      LODWORD(v21) = SystemMetrics - GetSystemMetrics(12);
      sub_18007A460(0LL, &lpMem, &v21);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      LODWORD(v22) = v4;
      v5 = v3 + v21;
      HIDWORD(v22) = v3 + v21;
    }
    if ( (unsigned __int8)sub_1800BF9EC(a1) )
    {
      v23 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v25 = 0LL;
      v26 = 1;
      v8 = (int)sub_1800C3F6C(v7, &v23, &v25) >= 0;
      if ( v26 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v25;
        if ( v9 )
          sub_180069DF0(v9);
      }
      if ( v8 )
      {
        v21 = 0LL;
        if ( v23 == 1 )
        {
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v4;
          if ( v11 <= 0 )
            v11 = 1;
          v12 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v4 / v11 + v4;
          LODWORD(v21) = v12;
          v13 = sub_18007A73C(v10, HIDWORD(v22));
          HIDWORD(v21) = v13;
        }
        else
        {
          v19 = sub_18044E1F0(lpMem, (unsigned int)v23, v22, &v21);
          v17 = v19;
          if ( v19 < 0 )
          {
            sub_1800D1940(retaddr, 3937LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v19);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
              sub_180069DF0(v20);
            return v17;
          }
          v13 = HIDWORD(v21);
          v12 = v21;
        }
        v22 = v21;
        sub_18007A4D0(*(_QWORD *)(a1 + 872), &v21, 0LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 320LL))(
          *(_QWORD *)(a1 + 912),
          (unsigned int)((int)v21 * v12 / 96),
          (unsigned int)((int)v21 * v13 / 96),
          0LL,
          0LL);
        v5 = HIDWORD(v22);
        v4 = v22;
      }
      v14 = *(_DWORD *)(a1 + 904);
      *(_QWORD *)(a1 + 400) = *(_QWORD *)(a1 + 392);
      *(_DWORD *)(a1 + 392) = v4;
      *(_DWORD *)(a1 + 396) = v5;
      *(_DWORD *)(a1 + 408) = v14;
      *(_DWORD *)(a1 + 412) = v2;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        sub_180069DF0(v15);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 320LL))(
        *(_QWORD *)(a1 + 912),
        (unsigned int)v4,
        v5,
        0LL,
        0LL);
    }
  }
  v16 = sub_1800799D8(a1);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 3956LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v16);
  return v17;
}
