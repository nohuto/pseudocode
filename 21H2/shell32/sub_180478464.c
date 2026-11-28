/*
 * XREFs of sub_180478464 @ 0x180478464
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FD95C @ 0x1800FD95C (sub_1800FD95C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180477AA8 @ 0x180477AA8 (sub_180477AA8.c)
 *     sub_18047840C @ 0x18047840C (sub_18047840C.c)
 */

__int64 __fastcall sub_180478464(WCHAR *lpString2, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HANDLE v13; // rcx
  __int64 v14; // rax
  _BYTE v16[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpString2, &stru_18064A390, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = sub_1800FD95C(lpString2);
  if ( v5 )
  {
    sub_18047840C(lpString2, (__int64)psz2);
    v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    sub_18005844C(v8 + 21);
    v9 = (HANDLE *)sub_180477AA8(psz2);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 168));
    if ( v9 )
    {
      v13 = v9[65];
      if ( v13 )
      {
        ResetEvent(v13);
        CloseHandle(v9[65]);
      }
      sub_18011498C(v9);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 1360) + 32LL))(v14 + 1360, *(_QWORD *)(v5 + 8) + 20LL);
    sub_1800FD72C((volatile signed __int32 *)v5);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B040, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  return 0LL;
}
