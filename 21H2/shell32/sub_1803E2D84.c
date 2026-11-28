/*
 * XREFs of sub_1803E2D84 @ 0x1803E2D84
 * Callers:
 *     sub_1803E20D0 @ 0x1803E20D0 (sub_1803E20D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 *     sub_1803E1DCC @ 0x1803E1DCC (sub_1803E1DCC.c)
 */

__int64 __fastcall sub_1803E2D84(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF

  *a6 = 0LL;
  v10 = sub_1803481F8(a1, a3, (LPBC *)&v15);
  if ( v10 >= 0 )
  {
    v10 = sub_1803E1DCC(v15, v9, v11);
    if ( v10 >= 0 )
    {
      v12 = v15;
      *(_DWORD *)(a1 + 72) = 1;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)a2 + 24LL))(
              a2,
              v12,
              a4,
              a5,
              a6);
      *(_DWORD *)(a1 + 72) = 0;
      v10 = v13;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v10;
}
