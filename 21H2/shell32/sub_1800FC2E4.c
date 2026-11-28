/*
 * XREFs of sub_1800FC2E4 @ 0x1800FC2E4
 * Callers:
 *     sub_1800FBCC0 @ 0x1800FBCC0 (sub_1800FBCC0.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 */

void __fastcall sub_1800FC2E4(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x1A; ++i )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
      break;
    if ( _bittest((const int *)&LogicalDrives, i) )
    {
      if ( Parameter )
        sub_18005844C(Parameter);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v7 = (_QWORD *)sub_1800FD38C(v5 + 264, i, v6);
      if ( !v7 || !*v7 )
      {
        v9 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, v8);
        if ( GetDriveTypeW(v9) != 4 )
          sub_180375568(&pszPath);
      }
      if ( Parameter )
        LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    }
  }
}
