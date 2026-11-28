/*
 * XREFs of sub_1800260A0 @ 0x1800260A0
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800260A0(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a2 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v3 = sub_180026198(*(_QWORD *)(a1 + 368), &pvar);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      v3 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
               ppv,
               pvar.bstrblobVal.pData,
               pvar.ulVal);
        if ( v3 >= 0 )
          v3 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F1D8, a2);
      }
      sub_1800056F0((__int64 *)&ppv);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v3;
}
