/*
 * XREFs of sub_180477D18 @ 0x180477D18
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHTestTokenMembership @ 0x180067410 (SHTestTokenMembership.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FE4B8 @ 0x1800FE4B8 (sub_1800FE4B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_18047840C @ 0x18047840C (sub_18047840C.c)
 *     sub_1804785CC @ 0x1804785CC (sub_1804785CC.c)
 */

__int64 __fastcall sub_180477D18(LPCWSTR pszPath, LPCWSTR lpString2, __int64 a3)
{
  int v5; // ebp
  BOOL v6; // r14d
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  BOOL v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  volatile signed __int32 *v24; // rbx
  _QWORD v26[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pszPath, &stru_18064AEE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  v5 = -2147467259;
  v6 = 1;
  sub_18047840C(lpString2, Name);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  sub_18005844C(v10 + 7);
  v11 = (volatile signed __int32 *)sub_1800FE4B8(lpString2);
  v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
  DriveNumberW = PathGetDriveNumberW(pszPath);
  v15 = sub_1800FBDDC(v13 + 264, DriveNumberW);
  if ( v15 )
  {
    v17 = sub_1800ABDEC(v15);
    sub_1800AB7BC(v18);
    v6 = !v17;
  }
  if ( v11 )
    v5 = sub_1800FD070(pszPath, (__int64)v11, v16);
  v19 = Global_WindowsStorage_Untyped_MountPoint(v15);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( v11 )
  {
    if ( v5 >= 0 && v6 )
      sub_180477058(pszPath, v20, v21);
    sub_1800FD72C(v11);
  }
  if ( ((unsigned int)sub_1804785CC() || SHTestTokenMembership(0LL, 0x220u))
    && (int)sub_1800ABE14(pszPath, 1u, v26) >= 0 )
  {
    v24 = (volatile signed __int32 *)v26[0];
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v26[0] + 392LL))(v26[0])
      && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 488LL))(v24)
      && !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 528LL))(v24)
      && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 464LL))(v24) )
    {
      SHELL32_HandleUnrecognizedFileSystem_0(0LL, 0LL, *(_BYTE *)pszPath, v24);
    }
    sub_1800AB7BC((__int64)v24);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v22, &stru_18064B2B0, v23, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  return (unsigned int)v5;
}
