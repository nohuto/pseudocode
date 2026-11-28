/*
 * XREFs of sub_1803EE4BC @ 0x1803EE4BC
 * Callers:
 *     sub_1803EAFD0 @ 0x1803EAFD0 (sub_1803EAFD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B6E0 @ 0x18029B6E0 (sub_18029B6E0.c)
 *     sub_1803EE2CC @ 0x1803EE2CC (sub_1803EE2CC.c)
 */

__int64 __fastcall sub_1803EE4BC(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-258h] BYREF
  __int128 v8; // [rsp+30h] [rbp-248h]
  __int64 v9; // [rsp+40h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = 0;
  if ( (int)sub_1803EE2CC(a1, pszPath) >= 0 )
  {
    if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( (unsigned int)sub_18029B6E0((__int64)a2, (__int64)L"Force Folder Shortcut Resolve") )
          {
            v9 = 0LL;
            v5 = *a2;
            v7 = 0LL;
            v4 = 1;
            LODWORD(v7) = 40;
            v8 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int128 *))(v5 + 56))(a2, &v7) >= 0 )
              *(_DWORD *)(a1 + 232) |= v8;
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
