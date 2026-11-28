/*
 * XREFs of sub_180423A50 @ 0x180423A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042254C @ 0x18042254C (sub_18042254C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_38 @ 0x18042288C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_38.c)
 *     sub_180423748 @ 0x180423748 (sub_180423748.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 */

__int64 __fastcall sub_180423A50(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  sub_18042254C((__int64)v7, (__int64)"TaskServerDelegateStop");
  v7[0] = off_1805E8F98;
  sub_180423748((__int64)v7);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_180034C40((__int64 *)(a1 + 16));
    sub_18042394C((__int64)v7);
    v5 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 115, (int)"shell\\shell32\\createobjecttask.cpp", v4);
  }
  std::stringbuf::~stringbuf(v7);
  return v5;
}
