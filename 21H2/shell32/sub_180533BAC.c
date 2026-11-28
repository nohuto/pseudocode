/*
 * XREFs of sub_180533BAC @ 0x180533BAC
 * Callers:
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180533BAC(__int64 a1)
{
  BOOL v1; // ebx
  char v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &unk_180623820,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = (v3 & 1) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
