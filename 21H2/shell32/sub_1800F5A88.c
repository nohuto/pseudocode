/*
 * XREFs of sub_1800F5A88 @ 0x1800F5A88
 * Callers:
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800F8210 @ 0x1800F8210 (sub_1800F8210.c)
 *     sub_1800F8AE4 @ 0x1800F8AE4 (sub_1800F8AE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F5A88(__int64 a1, __int64 a2, _WORD *a3)
{
  signed int v4; // ebx
  char v5; // di
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rax
  _DWORD *v12; // rax
  GUID pguid; // [rsp+30h] [rbp-8B8h] BYREF
  _WORD v14[521]; // [rsp+40h] [rbp-8A8h] BYREF
  _BYTE v15[78]; // [rsp+452h] [rbp-496h] BYREF
  _BYTE v16[1056]; // [rsp+4A0h] [rbp-448h] BYREF

  v4 = sub_1800F8210(a2, 0LL, v16, 523LL);
  if ( v4 >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&stru_180704F50);
    if ( qword_180704CC0 )
    {
      v9 = sub_1800F8AE4(v7, v6, v8, (unsigned int)sub_180110640, (__int64)v16);
      if ( v9 >= 0 )
      {
        v10 = sub_180040E20((__int64)qword_180704CC0, v9);
        if ( v10 )
        {
          v4 = sub_180092E30(a3, 39LL, v10 + 1042);
          v5 = 1;
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&stru_180704F50);
    if ( !v5 && v4 >= 0 )
    {
      v4 = sub_180092E30(v14, 521LL, (__int64)v16);
      if ( v4 >= 0 )
      {
        v4 = CoCreateGuid(&pguid);
        if ( v4 >= 0 )
        {
          v4 = api_ms_win_shlwapi_ie_l1_1_0_24(&pguid, v15, 39LL);
          if ( v4 >= 0 )
          {
            AcquireSRWLockExclusive(&stru_180704F50);
            v12 = qword_180704CC0;
            if ( qword_180704CC0
              || (v12 = sub_1800C51B0(1120, 4), qword_180704CC0 = v12, v4 = v12 == 0LL ? 0x8007000E : 0, v12) )
            {
              v4 = -2147024882;
              if ( (unsigned int)sub_180043CB0((__int64)v12, 0x7FFFFFFF, v14) != -1 )
                v4 = 0;
            }
            ReleaseSRWLockExclusive(&stru_180704F50);
            if ( v4 >= 0 )
              return (unsigned int)sub_180092E30(a3, 39LL, (__int64)v15);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
