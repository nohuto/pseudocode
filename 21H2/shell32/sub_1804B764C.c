/*
 * XREFs of sub_1804B764C @ 0x1804B764C
 * Callers:
 *     sub_1804B6590 @ 0x1804B6590 (sub_1804B6590.c)
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B21C8 @ 0x1804B21C8 (sub_1804B21C8.c)
 *     sub_1804B87C8 @ 0x1804B87C8 (sub_1804B87C8.c)
 */

__int64 __fastcall sub_1804B764C(_QWORD *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rdi
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*a1 + 16LL) )
  {
    v2 = sub_1804B87C8(a1[1], a2, &v7);
    if ( v2 >= 0 )
    {
      v4 = *a1;
      v5 = v7;
      v2 = sub_1804B21C8(*(_QWORD *)(v4 + 16), (__int64)v7);
      if ( v2 < 0 )
      {
        if ( v5 )
          (**v5)(v5, 1LL);
      }
    }
  }
  return (unsigned int)v2;
}
