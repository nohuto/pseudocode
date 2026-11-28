/*
 * XREFs of sub_18054A734 @ 0x18054A734
 * Callers:
 *     sub_1804F078C @ 0x1804F078C (sub_1804F078C.c)
 *     sub_1804F4A80 @ 0x1804F4A80 (sub_1804F4A80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A2E8 @ 0x18054A2E8 (sub_18054A2E8.c)
 *     sub_18054A3F8 @ 0x18054A3F8 (sub_18054A3F8.c)
 */

void __fastcall sub_18054A734(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rcx
  void (__fastcall *v7)(_QWORD, __int64, __int64); // rax

  if ( a1 )
  {
    v5 = *(char **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_DWORD *)a1 )
      {
        sub_18054A3F8(v5, a2, a3);
      }
      else
      {
        v7 = (void (__fastcall *)(_QWORD, __int64, __int64))sub_18054A2E8();
        if ( v7 )
          v7(*(_QWORD *)(a1 + 8), a2, a3);
      }
    }
  }
}
