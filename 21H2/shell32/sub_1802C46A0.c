/*
 * XREFs of sub_1802C46A0 @ 0x1802C46A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802375D4 @ 0x1802375D4 (sub_1802375D4.c)
 *     sub_1802C0060 @ 0x1802C0060 (sub_1802C0060.c)
 *     sub_1802C4894 @ 0x1802C4894 (sub_1802C4894.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802C46A0(char *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  LPMONIKER ppmk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_180649C70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppmk);
  v4 = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      v4 = sub_1802C4894(-2147483647LL, a1, pprot);
      if ( v4 != 1 )
      {
        v4 = sub_1802C4894(-2147483646LL, a1, pprot);
        if ( v4 != 1 )
        {
          ppmk[0] = 0LL;
          if ( CreateClassMoniker(&stru_180625830, ppmk) >= 0 )
          {
            v10 = 0LL;
            if ( (int)sub_1802C0060((__int64)pprot, (__int64)ppmk[0], v5, &v10) >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, _DWORD))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     a1,
                     *((unsigned int *)a1 + 130),
                     a1 + 524,
                     *((_DWORD *)a1 + 148));
              if ( v4 == 1 )
                sub_1802375D4(2);
            }
            sub_1800056F0(&v10);
          }
          sub_1800056F0((__int64 *)ppmk);
        }
      }
    }
    sub_1800593E8(&pprot, 0LL);
    CoUninitialize();
    if ( pprot )
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
  }
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064A060, v7, 1u, (PEVENT_DATA_DESCRIPTOR)ppmk);
  return v4;
}
