/*
 * XREFs of sub_18027A400 @ 0x18027A400
 * Callers:
 *     sub_18051FDC0 @ 0x18051FDC0 (sub_18051FDC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802133E8 @ 0x1802133E8 (sub_1802133E8.c)
 */

__int64 __fastcall sub_18027A400(__int64 a1, __int64 a2)
{
  int inited; // ebx
  __int64 v4; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF
  IID clsid; // [rsp+40h] [rbp-28h] BYREF

  inited = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 176LL))(
             a2,
             &stru_180620348,
             &v4);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = sub_1802133E8((__int64)&clsid);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromCLSID(&clsid, &ppropvar);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v4 + 32LL))(
                   v4,
                   L"MachineGUID",
                   &ppropvar);
        PropVariantClear(&ppropvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)inited;
}
