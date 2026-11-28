/*
 * XREFs of sub_18029438C @ 0x18029438C
 * Callers:
 *     sub_180293E04 @ 0x180293E04 (sub_180293E04.c)
 *     sub_180294640 @ 0x180294640 (sub_180294640.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180290DB8 @ 0x180290DB8 (sub_180290DB8.c)
 *     sub_180291010 @ 0x180291010 (sub_180291010.c)
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_180293DCC @ 0x180293DCC (sub_180293DCC.c)
 *     sub_180295AC8 @ 0x180295AC8 (sub_180295AC8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029438C(__int64 a1)
{
  int v2; // edi
  HANDLE Event; // rax
  char *v4; // rbx
  int v5; // eax
  DWORD v6; // eax
  signed int v7; // eax
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  HANDLE hHandle; // [rsp+58h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int *, _BYTE *))(**(_QWORD **)(a1 + 80) + 32LL))(
         *(_QWORD *)(a1 + 80),
         1LL,
         0LL,
         a1 + 112,
         &v10,
         v11);
  if ( v2 < 0 || v10 == 1 )
    return (unsigned int)v2;
  IUnknown_SetSite(*(IUnknown **)(a1 + 80), *(IUnknown **)(a1 + 40));
  if ( *(_DWORD *)(a1 + 60) != 1 )
  {
    v2 = sub_1802921FC(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80), 0LL, (_DWORD *)(a1 + 112));
    goto LABEL_27;
  }
  hHandle = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v2 = sub_180293DCC((__int64)Event, &hHandle);
  v4 = (char *)hHandle;
  if ( v2 < 0 )
    goto LABEL_23;
  v12 = 0LL;
  sub_18001757C(&v12);
  v2 = sub_180291010(&v12, (__int64 *)&hHandle);
  if ( v2 < 0 )
    goto LABEL_21;
  v14 = 0LL;
  v15 = v12;
  v9 = *(_QWORD *)(a1 + 80);
  sub_18001757C(&v14);
  v2 = sub_180290DB8(&v14, &v9, &v15);
  if ( v2 < 0 )
    goto LABEL_20;
  v5 = 0;
  v10 = 0;
  while ( !v5 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8) )
  {
    v6 = WaitForSingleObject(v4, 0x1F4u);
    if ( v6 == 258 )
    {
      v7 = sub_180295AC8(a1);
LABEL_14:
      v2 = v7;
      goto LABEL_15;
    }
    if ( v6 == -1 )
    {
      v7 = sub_1800B4744();
      goto LABEL_14;
    }
LABEL_15:
    if ( v2 < 0 )
      break;
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *, int *, _BYTE *))(**(_QWORD **)(a1 + 80) + 32LL))(
           *(_QWORD *)(a1 + 80),
           1LL,
           0LL,
           &v15,
           &v10,
           v11);
    if ( v2 < 0 )
      break;
    v5 = v10;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80));
LABEL_20:
  sub_18001757C(&v14);
LABEL_21:
  sub_18001757C(&v12);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int *, _BYTE *))(**(_QWORD **)(a1 + 80) + 32LL))(
           *(_QWORD *)(a1 + 80),
           1LL,
           0LL,
           a1 + 112,
           &v10,
           v11);
LABEL_23:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
LABEL_27:
  IUnknown_SetSite(*(IUnknown **)(a1 + 80), 0LL);
  return (unsigned int)v2;
}
