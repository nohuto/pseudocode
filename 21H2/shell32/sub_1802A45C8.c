/*
 * XREFs of sub_1802A45C8 @ 0x1802A45C8
 * Callers:
 *     sub_1802A4684 @ 0x1802A4684 (sub_1802A4684.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A45C8(_QWORD *a1, __int64 a2, _WORD *a3)
{
  UINT v6; // eax
  HRESULT inited; // ebx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v6 = sub_180094E58(a3, 0LL);
  inited = InitPropVariantFromBuffer(a3, v6, &ppropvar);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &ppropvar);
  PropVariantClear(&ppropvar);
  return (unsigned int)inited;
}
