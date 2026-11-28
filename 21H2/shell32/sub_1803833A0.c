/*
 * XREFs of sub_1803833A0 @ 0x1803833A0
 * Callers:
 *     sub_1801599B0 @ 0x1801599B0 (sub_1801599B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180386E30 @ 0x180386E30 (sub_180386E30.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_1803833A0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // r8
  void *v9; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF

  if ( (int)sub_1803881E8(a1, (int)a2, 4096, 4096, (__int64)&v14, (__int64)&pv, 0LL, 0) < 0 )
  {
    if ( a2 && *a2 || (a3 & 0xC001) != 0x8000 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v11 = sub_180387664(a1, 0LL, 0LL, &v14);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v14 + 88LL))(v14, 0LL, a3, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  else
  {
    v8 = a3;
    v9 = pv;
    v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, __int64))(*(_QWORD *)v14 + 88LL))(v14, pv, v8, a4);
    if ( v11 >= 0 )
      v11 = sub_180386E30(v10, v9, a4);
    CoTaskMemFree(v9);
  }
  return (unsigned int)v11;
}
