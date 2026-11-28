/*
 * XREFs of sub_180476A60 @ 0x180476A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 */

__int64 __fastcall sub_180476A60(WCHAR *a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v10; // rcx
  BOOL v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT v16; // ebx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  _RTL_RUN_ONCE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  HRESULT v26; // ebx
  __int64 v28[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)a1, &stru_18064B7C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_18005844C(v6 + 7);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    v10 = sub_1800FBDDC(v8 + 264, DriveNumberW);
    if ( v10 )
    {
      v11 = sub_1800ABDEC(v10);
      sub_1800AB7BC(v12);
      LOBYTE(v4) = !v11;
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
    if ( v4 )
    {
      v16 = sub_18008B750();
      if ( v16 >= 0 )
        sub_180476EAC(a1);
      if ( !v16 )
        CoUninitialize();
    }
    if ( (qword_180705B40 & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&unk_18064A730;
LABEL_24:
      sub_180085790(v14, v17, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  else
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)a1, &stru_18064A290, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v18);
    sub_18005844C(v19 + 7);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
    v22 = PathGetDriveNumberW(a1);
    v28[0] = sub_1800FBDDC(v21 + 264, v22);
    v24 = v28[0];
    if ( !v28[0] )
      sub_180375568(a1);
    v25 = Global_WindowsStorage_Untyped_MountPoint(v23);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
    if ( !v24 )
    {
      v26 = sub_18008B750();
      if ( v26 >= 0 )
        sub_180477058(a1);
      if ( !v26 )
        CoUninitialize();
    }
    sub_1800FD2C4(v28);
    if ( (qword_180705B40 & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&unk_18064A810;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
