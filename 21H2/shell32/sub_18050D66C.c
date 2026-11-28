/*
 * XREFs of sub_18050D66C @ 0x18050D66C
 * Callers:
 *     sub_18050B770 @ 0x18050B770 (sub_18050B770.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050A6FC @ 0x18050A6FC (sub_18050A6FC.c)
 *     sub_18050B700 @ 0x18050B700 (sub_18050B700.c)
 *     sub_18050BE20 @ 0x18050BE20 (sub_18050BE20.c)
 *     sub_18050C048 @ 0x18050C048 (sub_18050C048.c)
 *     sub_18050C218 @ 0x18050C218 (sub_18050C218.c)
 *     sub_18050C378 @ 0x18050C378 (sub_18050C378.c)
 *     sub_18050C448 @ 0x18050C448 (sub_18050C448.c)
 */

__int64 __fastcall sub_18050D66C(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BC50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v13 = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( sub_1800546DC(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         L"SharedDir",
         2u,
         Buffer,
         0x104u) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  sub_18050BE20(a1, Buffer, &v13, 0);
  Buffer[0] = 0;
  sub_18050A6FC(Buffer, 260);
  if ( Buffer[0] )
    sub_18050BE20(a1, Buffer, &v13, 1u);
  if ( !(unsigned int)SHGetFolderPathEx_0(&xmmword_180616FA0, 0LL, 0LL, Buffer, 260) )
    sub_18050BE20(a1, Buffer, &v13, 1u);
  if ( !(unsigned int)SHGetFolderPathEx_0(&unk_18062EB68, 0LL, 0LL, Buffer, 260) )
    sub_18050BE20(a1, Buffer, &v13, 1u);
  if ( sub_18050C448(v5, Buffer) >= 0
    || sub_18050C378(v6, Buffer) >= 0
    || sub_18050C218(v7, Buffer) >= 0
    || sub_18050C048(v8, Buffer) >= 0 )
  {
    sub_18050BE20(a1, Buffer, &v13, 1u);
  }
  sub_180034C40((__int64 *)(a1 + 5552));
  v9 = *(_QWORD *)(a1 + 5560);
  *(_QWORD *)(a1 + 5560) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *(_DWORD *)(a1 + 5536) = 1;
  sub_18050B700((volatile signed __int32 *)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v10, &stru_18064B0C0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return 0LL;
}
