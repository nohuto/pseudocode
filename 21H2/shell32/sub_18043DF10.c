/*
 * XREFs of sub_18043DF10 @ 0x18043DF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081B74 @ 0x180081B74 (sub_180081B74.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043DF10(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( sub_180081B74(a2) )
  {
    v10 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48);
    v5 = **v4;
    sub_18001757C(&v10);
    v6 = v5(v4, &unk_18061E748, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1551;
LABEL_6:
      sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\propertreehost.cpp", v6);
      sub_18001757C(&v10);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           *(unsigned int *)(a1 + 212));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1552;
      goto LABEL_6;
    }
    sub_18001757C(&v10);
  }
  return 0LL;
}
