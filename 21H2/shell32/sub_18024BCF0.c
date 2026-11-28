/*
 * XREFs of sub_18024BCF0 @ 0x18024BCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024BCF0(_QWORD *a1)
{
  int v2; // edi
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-238h] BYREF
  __int64 v8; // [rsp+30h] [rbp-228h] BYREF
  int v9; // [rsp+38h] [rbp-220h]
  _BYTE v10[508]; // [rsp+3Ch] [rbp-21Ch] BYREF

  v8 = 0x64006E0069004BLL;
  v9 = 46;
  memset(v10, 0, sizeof(v10));
  v2 = sub_1800AF960(&v8, 260LL, a1[6]);
  if ( v2 >= 0 )
  {
    v4 = a1 + 3;
    v5 = a1[3];
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, &v8, &v7);
      if ( v2 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)sub_18008843C(a1[7], (__int64)&v8, v3, (__int64)(a1 + 3));
    }
  }
  return (unsigned int)v2;
}
