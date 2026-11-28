/*
 * XREFs of sub_1803C5960 @ 0x1803C5960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C506C @ 0x1803C506C (sub_1803C506C.c)
 */

__int64 __fastcall sub_1803C5960(__int64 a1, _WORD *a2, __int64 a3)
{
  _WORD *v4; // rsi
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-268h] BYREF
  WCHAR v12[264]; // [rsp+30h] [rbp-258h] BYREF

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    v6 = sub_1800340A4(a1);
    if ( v6 >= 0 )
    {
      v6 = 1;
      do
      {
        if ( !*v4 )
          break;
        v7 = -1LL;
        do
          ++v7;
        while ( v4[v7] );
        v6 = sub_180092E30(v12, 260LL, (__int64)v4);
        if ( v6 >= 0 )
        {
          v6 = sub_180033BF0(a1, v12, &v11);
          if ( v6 >= 0 )
          {
            v8 = 2 * v7 + 2;
            if ( v8 >= 0x20A )
              _report_rangecheckfailure();
            v9 = v11;
            *(WCHAR *)((char *)v12 + v8) = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v9 + 72LL))(v9, v12, a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        v4 += v7 + 1;
      }
      while ( v6 >= 0 );
      sub_1803C506C(a3, a1);
    }
  }
  return (unsigned int)v6;
}
