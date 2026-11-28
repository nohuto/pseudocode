/*
 * XREFs of sub_180479B80 @ 0x180479B80
 * Callers:
 *     sub_18047A940 @ 0x18047A940 (sub_18047A940.c)
 *     sub_18047AA10 @ 0x18047AA10 (sub_18047AA10.c)
 *     sub_18047AAE0 @ 0x18047AAE0 (sub_18047AAE0.c)
 *     sub_18047B4B0 @ 0x18047B4B0 (sub_18047B4B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180479B80(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rdi
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64 *); // rsi

  v2 = *a1;
  v4 = *a2;
  v5 = **v2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5(v2, &stru_18061F098, a2);
}
