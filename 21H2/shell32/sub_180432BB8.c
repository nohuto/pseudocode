/*
 * XREFs of sub_180432BB8 @ 0x180432BB8
 * Callers:
 *     sub_1804319D0 @ 0x1804319D0 (sub_1804319D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042FCD4 @ 0x18042FCD4 (sub_18042FCD4.c)
 *     sub_180431E9C @ 0x180431E9C (sub_180431E9C.c)
 *     sub_18043254C @ 0x18043254C (sub_18043254C.c)
 */

__int64 __fastcall sub_180432BB8(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int i; // edi
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
             a3,
             96LL,
             &stru_18061F1D8,
             &v12);
  if ( (int)result >= 0 )
  {
    if ( a2 == 1 )
    {
      if ( (int)sub_18042FCD4(a3, v7, (__int64)&ppv) >= 0
        || PSGetPropertyDescriptionListFromString(L"prop:System.ItemNameDisplay", &stru_1806180F8, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &v11) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   i,
                   &stru_180620708,
                   &v10) >= 0 )
            {
              if ( (int)sub_18043254C(a1, v11, v12, v10) >= 0 )
                ++*(_DWORD *)(a1 + 88);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( (int)sub_180431E9C(a1, a2) >= 0 )
    {
      ++*(_DWORD *)(a1 + 88);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return result;
}
