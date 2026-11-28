/*
 * XREFs of sub_1803C5C60 @ 0x1803C5C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C506C @ 0x1803C506C (sub_1803C506C.c)
 *     sub_1803C5B90 @ 0x1803C5B90 (sub_1803C5B90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C5C60(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = sub_1800340A4(a1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( v9 )
        {
          while ( v6 >= 0 )
          {
            v10 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v7, &v10);
            if ( v6 >= 0 )
              v6 = sub_1803C5B90(a1, v10, a3);
            sub_180006170(&v10);
            if ( ++v7 >= v9 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          if ( v6 >= 0 )
            sub_1803C506C(a3, a1);
        }
      }
    }
  }
  return (unsigned int)v6;
}
