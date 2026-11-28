/*
 * XREFs of sub_1804EDBE0 @ 0x1804EDBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E5088 @ 0x1804E5088 (sub_1804E5088.c)
 *     sub_1804E7E70 @ 0x1804E7E70 (sub_1804E7E70.c)
 */

__int64 __fastcall sub_1804EDBE0(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v5; // eax
  int v6; // ebx
  int v7; // r9d
  int v8; // edx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v20 = 0LL;
  sub_1804E7E70(&v20);
  v5 = sub_1804E5088(&v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = 0LL;
    if ( sub_1800981D0(a2, &iid) )
    {
      v18 = v20;
      *a3 = v20;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      goto LABEL_22;
    }
    if ( sub_1800981D0(v9, &xmmword_180623560) )
    {
      v11 = v20;
    }
    else
    {
      if ( sub_1800981D0(v10, &stru_180631D48)
        || sub_1800981D0(v12, dword_180631D38)
        || sub_1800981D0(v14, &stru_18061F440)
        || sub_1800981D0(v15, &stru_180618C18) )
      {
        *a3 = v13;
        goto LABEL_15;
      }
      if ( !sub_1800981D0(v16, &stru_180634400) )
      {
        v6 = -2147467262;
LABEL_16:
        if ( v6 < 0 )
        {
          v7 = v6;
          v8 = 920;
          goto LABEL_21;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      v11 = v17 + 8;
    }
    *a3 = v11;
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v7 = v5;
  v8 = 919;
LABEL_21:
  sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v7);
LABEL_23:
  sub_1804E7E70(&v20);
  return (unsigned int)v6;
}
