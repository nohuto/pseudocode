/*
 * XREFs of sub_1803D87A8 @ 0x1803D87A8
 * Callers:
 *     sub_1803D8E10 @ 0x1803D8E10 (sub_1803D8E10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1803D87A8(_QWORD *a1)
{
  __int64 v2; // rcx
  int result; // eax
  HMODULE v4; // rcx

  *a1 = off_1805E40B0;
  a1[1] = off_1805E4088;
  a1[2] = off_1805E4110;
  a1[3] = off_1805E40D8;
  a1[4] = off_1805E4068;
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  result = sub_180034C18(a1 + 7);
  v4 = (HMODULE)a1[43];
  if ( v4 )
    return FreeLibrary(v4);
  return result;
}
