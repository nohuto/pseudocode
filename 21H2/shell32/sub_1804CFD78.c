/*
 * XREFs of sub_1804CFD78 @ 0x1804CFD78
 * Callers:
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 */

void __fastcall sub_1804CFD78(__int64 a1, __int64 a2)
{
  int v4; // eax
  void *v5; // rcx

  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      v4 = sub_1804D0758(a1);
      *(_DWORD *)(a2 + 16) = v4;
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a2 + 16) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 64LL))(
                                 *(_QWORD *)(a1 + 112),
                                 a2 + 8);
        sub_1804D078C(a1);
      }
    }
    else
    {
      *(_DWORD *)(a2 + 16) = -2147418113;
    }
    v5 = *(void **)(a2 + 24);
    if ( v5 )
      SetEvent(v5);
  }
}
