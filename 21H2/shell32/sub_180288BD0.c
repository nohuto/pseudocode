/*
 * XREFs of sub_180288BD0 @ 0x180288BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_1802889F0 @ 0x1802889F0 (sub_1802889F0.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 */

__int64 __fastcall sub_180288BD0(_DWORD *a1, IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  if ( !a1[18] )
    sub_1802889F0(a1, a2, a3, 1, &v8);
  v5 = sub_18027FDF8(a2, &v9);
  if ( v5 >= 0 )
  {
    sub_180064F90(a2, &phwnd);
    if ( a1[17] == 1 )
    {
      v6 = sub_18045EB64(phwnd, v9, &v8);
    }
    else
    {
      if ( a1[17] != 2 )
      {
LABEL_9:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)v5;
      }
      v6 = sub_18045EDC4(phwnd, v9);
    }
    v5 = v6;
    goto LABEL_9;
  }
  return (unsigned int)v5;
}
