/*
 * XREFs of sub_1803BF028 @ 0x1803BF028
 * Callers:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FC6D4 @ 0x1800FC6D4 (sub_1800FC6D4.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803764BC @ 0x1803764BC (sub_1803764BC.c)
 *     sub_1803BF1B4 @ 0x1803BF1B4 (sub_1803BF1B4.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 */

__int64 __fastcall sub_1803BF028(LPCWSTR lpString2, __int64 *a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  volatile signed __int32 *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // [rsp+48h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 1108) )
    sub_1803BF3DC();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  sub_18005844C(v5);
  sub_1803BF1B4(lpString2);
  if ( IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v16;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)(v7 + 1272) + 8LL))(v7 + 1272, 0LL, lpString2);
  v9 = v16;
  if ( v16 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 608LL))(v16) )
        goto LABEL_12;
      sub_1800FD2C4(&v16);
      v10 = sub_1803764BC((__int64)lpString2);
      v12 = (volatile signed __int32 *)v10;
      if ( v10 )
      {
        if ( (int)sub_1800FD070(lpString2, v10, v11) >= 0 )
          sub_1803BF1B4(lpString2);
        sub_1800FD72C(v12);
      }
    }
    else
    {
      sub_1803BF948(lpString2);
      sub_1800FD2C4(&v16);
    }
    goto LABEL_11;
  }
  if ( v8 && (int)sub_1800FC6D4((__int64)lpString2, &lpMem) >= 0 )
  {
    if ( (int)sub_1800FD070(lpString2, (__int64)lpMem, v15) >= 0 )
    {
      sub_1803BF1B4(lpString2);
      v9 = v16;
    }
    sub_1800FD72C((volatile signed __int32 *)lpMem);
  }
LABEL_12:
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v13);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
