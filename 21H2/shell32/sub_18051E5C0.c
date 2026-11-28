/*
 * XREFs of sub_18051E5C0 @ 0x18051E5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051E5C0(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-30h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, PROPVARIANT *))(**(_QWORD **)(a1 + 328) + 160LL))(
         *(_QWORD *)(a1 + 328),
         a2,
         &xmmword_180626310,
         &pvar);
  if ( v4 >= 0 )
  {
    v4 = PSGetPropertyFromPropertyStorage(
           (PCUSERIALIZEDPROPSTORAGE)pvar.bstrblobVal.pData,
           pvar.ulVal,
           &stru_180677EA0,
           &ppropvar);
    if ( v4 >= 0 )
    {
      PropVariantToUInt32(&ppropvar, a3);
      PropVariantClear(&ppropvar);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
