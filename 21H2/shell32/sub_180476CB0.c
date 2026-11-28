/*
 * XREFs of sub_180476CB0 @ 0x180476CB0
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 */

void __fastcall sub_180476CB0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  signed int i; // ebx
  int v7; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  UINT v10; // r14d
  int v11; // edi
  int v12; // r12d
  int v13; // ebp
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  WCHAR RootPathName[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BBA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)RootPathName);
  if ( *(_DWORD *)(a2 + 4) == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = *(_WORD *)(a2 + 16) & 1;
    for ( i = 0; i < 26; ++i )
    {
      v7 = *(_DWORD *)(a2 + 12);
      if ( !_bittest(&v7, i) )
        continue;
      api_ms_win_shcore_path_l1_1_0_172(RootPathName, (unsigned int)i);
      DriveTypeW = GetDriveTypeW(RootPathName);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
          goto LABEL_24;
        sub_180477458(RootPathName);
        continue;
      }
      v10 = DriveTypeW;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      sub_18005844C(v14 + 7);
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      v17 = sub_1800FD38C(v16 + 264, i);
      if ( v17 )
      {
        LOBYTE(v11) = *(_QWORD *)v17 != 0LL;
        if ( !*(_QWORD *)(v17 + 8) || (v13 = 1, v12 = 1, !*(_DWORD *)(v17 + 16)) )
          v13 = 0;
      }
      v18 = Global_WindowsStorage_Untyped_MountPoint(0LL);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
      if ( v12 && !v13 )
      {
        if ( v11 )
        {
          if ( v10 - 2 <= 1 || v10 - 5 <= 1 )
          {
LABEL_23:
            v19 = 1;
            goto LABEL_19;
          }
        }
        else if ( v10 == 1 )
        {
          goto LABEL_23;
        }
      }
      v19 = 0;
LABEL_19:
      if ( !v19 )
      {
LABEL_24:
        sub_180476844(RootPathName, a1 == 0x8000, v5);
        continue;
      }
      sub_1804776D8(RootPathName);
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BB60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)RootPathName);
}
