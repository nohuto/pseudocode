/*
 * XREFs of sub_1803748F0 @ 0x1803748F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180374E60 @ 0x180374E60 (sub_180374E60.c)
 */

__int64 __fastcall sub_1803748F0(_QWORD *a1)
{
  unsigned int v2; // r8d

  if ( ((*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 392LL))(a1)
     || (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 456LL))(a1)
     || (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1)
     && sub_1800ABDEC((__int64)a1)
     && (*(_DWORD *)(a1[72] + 40LL) & 0x2000000) != 0
     && (*(unsigned int (**)(void))(*a1 + 488LL))()
     || (v2 = sub_180374E60(a1)) != 0)
    && sub_1800ABDEC((__int64)a1)
    && (*(_DWORD *)(a1[72] + 40LL) & 0x1000000) != 0 )
  {
    return 0;
  }
  return v2;
}
