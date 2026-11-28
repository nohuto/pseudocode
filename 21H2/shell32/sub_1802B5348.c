/*
 * XREFs of sub_1802B5348 @ 0x1802B5348
 * Callers:
 *     sub_1802B489C @ 0x1802B489C (sub_1802B489C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 */

__int64 __fastcall sub_1802B5348(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  unsigned int v8; // edi
  __int128 **v9; // rsi
  __int128 *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v7 = sub_1802B4658((__int64 *)(a1 + 16), 1, &v14);
  if ( v7 >= 0 )
  {
    v7 = CreateItemArrayFromItemStore(0LL, a3, a2, v14, &stru_18061F048, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
             v13,
             8LL,
             &stru_18061F1D8,
             &v12);
      if ( v7 >= 0 )
      {
        v8 = 0;
        v9 = &off_1805F83B0;
        do
        {
          if ( v7 < 0 )
            break;
          v10 = *v9;
          memset(&pvar, 0, sizeof(pvar));
          v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, v10, &pvar);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a4 + 48LL))(a4, *v9, &pvar);
            PropVariantClear(&pvar);
          }
          ++v8;
          ++v9;
        }
        while ( v8 < 0xB );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}
