/*
 * XREFs of sub_1804B5C54 @ 0x1804B5C54
 * Callers:
 *     sub_1804B6E6C @ 0x1804B6E6C (sub_1804B6E6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5C54(__int64 a1, const PROPERTYKEY *a2, const PROPVARIANT *a3, __int64 a4)
{
  HRESULT v6; // ebx
  BYTE *pData; // xmm1_8
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  __int16 v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvarDest; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( PSGetPropertyDescription(a2, &stru_180620708, &ppv) < 0 )
  {
    return 1;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, &v10);
    if ( v6 >= 0 )
    {
      if ( v10 == 31 || v10 == 8 )
      {
        v6 = 1;
      }
      else
      {
        v6 = PropVariantCopy(&pvarDest, a3);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppv + 168LL))(ppv, &pvarDest);
          if ( v6 >= 0 )
          {
            pData = pvarDest.bstrblobVal.pData;
            *(_OWORD *)a4 = *(_OWORD *)&pvarDest.vt;
            pvarDest.bstrblobVal.pData = 0LL;
            *(_QWORD *)(a4 + 16) = pData;
            *(_OWORD *)&pvarDest.vt = 0LL;
          }
          PropVariantClear(&pvarDest);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
