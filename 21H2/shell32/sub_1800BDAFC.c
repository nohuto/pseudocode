/*
 * XREFs of sub_1800BDAFC @ 0x1800BDAFC
 * Callers:
 *     AssocCreateForClasses @ 0x1800BD930 (AssocCreateForClasses.c)
 *     sub_18024CBC0 @ 0x18024CBC0 (sub_18024CBC0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800483C8 @ 0x1800483C8 (sub_1800483C8.c)
 *     sub_1800BDBD8 @ 0x1800BDBD8 (sub_1800BDBD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BDAFC(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 i; // rsi
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF

  v7 = (_QWORD *)(a1 + 24);
  v8 = sub_1800483C8((_QWORD *)(a1 + 24), a3);
  for ( i = 0LL; v8 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
      break;
    v13 = 0LL;
    if ( (int)sub_1800BDBD8(3 * i, a2 + 24 * i, a4, &v13) >= 0 )
    {
      v8 = 0;
      v10 = v7[1];
      if ( v10 != v7[3] || (v8 = sub_1800483C8(v7, v10 + 1), v8 >= 0) )
      {
        v11 = (_QWORD *)(*v7 + 8 * v7[1]++);
        if ( v11 )
        {
          *v11 = v13;
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    sub_180006170(&v13);
  }
  return (unsigned int)v8;
}
