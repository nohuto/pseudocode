/*
 * XREFs of sub_180052A48 @ 0x180052A48
 * Callers:
 *     sub_180052940 @ 0x180052940 (sub_180052940.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180052B28 @ 0x180052B28 (sub_180052B28.c)
 *     sub_180053114 @ 0x180053114 (sub_180053114.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180052A48(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_180053114(&v12);
  if ( v4 < 0 )
  {
    v9 = 129LL;
LABEL_11:
    sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x1000 )
    return 2147942487LL;
  v4 = sub_180052B28(a1 + 80);
  if ( v4 < 0 )
  {
    v9 = 131LL;
    goto LABEL_11;
  }
  v5 = 0LL;
  if ( !v12 )
    return 0LL;
  while ( 1 )
  {
    v6 = sub_180050A3C((_QWORD *)(a1 + 80), v5, &v11);
    if ( v6 < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 48) = *(_QWORD *)(a1 + 16);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( v6 < 0 )
    {
      v10 = 139LL;
      goto LABEL_15;
    }
    if ( ++v5 >= v12 )
      return 0LL;
  }
  v10 = 135LL;
LABEL_15:
  sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
