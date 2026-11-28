/*
 * XREFs of sub_1803860CC @ 0x1803860CC
 * Callers:
 *     sub_180386090 @ 0x180386090 (sub_180386090.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 *     sub_180386738 @ 0x180386738 (sub_180386738.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 *     sub_180388750 @ 0x180388750 (sub_180388750.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 */

void __fastcall sub_1803860CC(__int64 a1, unsigned __int16 **a2)
{
  unsigned int i; // ebx
  int *v5; // rcx
  __int64 *v6; // rsi
  int v7; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)sub_1801ED7D0(
              (__int64 (__fastcall ***)(_QWORD, const IID *, IShellFolder **))a1,
              *a2,
              (char **)&v9,
              (LPBC *)&v11) >= 0 )
  {
    if ( (int)sub_1803881E8(a1, (int)*a2, 256, 256, 0LL, 0LL, &v10, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v5 = *(int **)(a1 + 96);
        v6 = v5 ? (__int64 *)sub_180049680(v5, (int)i) : 0LL;
        if ( !v6 )
          break;
        if ( (unsigned int)sub_180388750(a1, v6, v10)
          && !(unsigned int)sub_180386738(a1, *a2, i)
          && (int)sub_180212240(*v6, 0LL, v11, (__int64)v9, v7, &pv) >= 0 )
        {
          v7 = (int)a2;
          sub_180388A50(a1, pv, i, 1LL);
          CoTaskMemFree(pv);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    CoTaskMemFree(v9);
  }
}
