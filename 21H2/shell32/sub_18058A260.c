/*
 * XREFs of sub_18058A260 @ 0x18058A260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D1710 @ 0x1800D1710 (sub_1800D1710.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_18058AA64 @ 0x18058AA64 (sub_18058AA64.c)
 *     sub_18058AFF0 @ 0x18058AFF0 (sub_18058AFF0.c)
 *     sub_18058B09C @ 0x18058B09C (sub_18058B09C.c)
 *     sub_18058B430 @ 0x18058B430 (sub_18058B430.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 *     sub_18058D3E0 @ 0x18058D3E0 (sub_18058D3E0.c)
 *     sub_18058D718 @ 0x18058D718 (sub_18058D718.c)
 *     sub_18058DAFC @ 0x18058DAFC (sub_18058DAFC.c)
 */

__int64 __fastcall sub_18058A260(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v3; // r13
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // r8
  bool v9; // r14
  LPARAM v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // ecx
  unsigned int v15; // [rsp+30h] [rbp-278h] BYREF
  int v16; // [rsp+34h] [rbp-274h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-270h] BYREF
  _FILETIME v18; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C1B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  v7 = sub_1800D1710(a1 + 16, (__int64)a2, &v16);
  if ( v7 >= 0 )
  {
    if ( v16 )
    {
      if ( (int)sub_18058B430(pszPath) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v9 = 0;
      if ( !SHELL32_901(4, 0LL) )
        v9 = SHELL32_901(2, 0LL) >= 0;
      sub_18058B09C(a1, pszPath);
      if ( v9 )
        v10 = (unsigned int)sub_18058AA64();
      else
        v10 = 0LL;
      SHELL32_901(v9 ? 3 : 14, v10);
      sub_18058DAFC();
      if ( !v3 )
      {
        v7 = sub_18058D3E0(a1 + 16, &v15);
        if ( v7 >= 0 )
        {
          if ( v15 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v18 = SystemTimeAsFileTime;
            ((void (__fastcall *)(_QWORD, _QWORD))sub_18058D718)(v11, SystemTimeAsFileTime);
          }
          *a2 = sub_18058AFF0(a1, v15);
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 592) = 1;
    }
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 4), 0);
  if ( (qword_180705B40 & 1) != 0 )
  {
    sub_180085790(v6, &stru_180649DC0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
    if ( (qword_180705B40 & 1) != 0 )
      sub_18058B7C4(v13, v12, (unsigned int)L"CSlideshowWorker::TickWorkItem", v7, *a2, v3);
  }
  return (unsigned int)v7;
}
