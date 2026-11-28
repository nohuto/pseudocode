/*
 * XREFs of sub_180539BC8 @ 0x180539BC8
 * Callers:
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180539BC8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  BOOL v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  if ( (**a1)(a1, &unk_180623820, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = (v3 & 1) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
