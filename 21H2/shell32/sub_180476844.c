/*
 * XREFs of sub_180476844 @ 0x180476844
 * Callers:
 *     sub_180476CB0 @ 0x180476CB0 (sub_180476CB0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_18010F1E8 @ 0x18010F1E8 (sub_18010F1E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180476810 @ 0x180476810 (sub_180476810.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_180476844(LPCWSTR pszPath, int a2, __int64 a3)
{
  int v3; // esi
  _WORD *v5; // rax
  _DWORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int DriveNumberW; // ebp
  int v11; // esi
  __int64 v12; // rcx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 )
  {
    v5 = LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = sub_180092E30(v5, 4LL, (__int64)pszPath);
      v6[2] = v3;
      if ( v7 < 0 || (LODWORD(v5) = QueueUserWorkItem(sub_180476A60, v6, 0), !(_DWORD)v5) )
        LODWORD(v5) = (unsigned int)LocalFree(v6);
    }
  }
  else if ( (_DWORD)a3 )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)pszPath, &stru_18064B170, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
    LODWORD(v5) = sub_1800FC5D8(pszPath);
    if ( (qword_180705B40 & 1) != 0 )
      LODWORD(v5) = sub_180085790(v8, &stru_18064A640, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  }
  else
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)pszPath, &stru_18064A030, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v11 = 0;
    v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v12);
    sub_18005844C(v13 + 7);
    v23[0] = 0LL;
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    v16 = sub_1800FBDDC(v15 + 264, DriveNumberW);
    sub_180476810(v23, v16);
    if ( v23[0] )
    {
      v11 = 1;
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      sub_1800FD27C(v18 + 264, DriveNumberW, 0LL);
    }
    v19 = Global_WindowsStorage_Untyped_MountPoint(v17);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( v11 )
      sub_180477398(pszPath);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v20, &stru_18064A550, v21, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
    LODWORD(v5) = sub_18010F1E8(v23);
  }
  return (int)v5;
}
