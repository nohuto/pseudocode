/*
 * XREFs of sub_18032309C @ 0x18032309C
 * Callers:
 *     sub_1803230D0 @ 0x1803230D0 (sub_1803230D0.c)
 *     sub_18032EC78 @ 0x18032EC78 (sub_18032EC78.c)
 *     sub_18032F018 @ 0x18032F018 (sub_18032F018.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032309C(__int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (**v2)(v2, 1LL);
    *a1 = 0LL;
  }
  return result;
}
