/*
 * XREFs of sub_1802DF844 @ 0x1802DF844
 * Callers:
 *     sub_1802DE050 @ 0x1802DE050 (sub_1802DE050.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     sub_1800F0128 @ 0x1800F0128 (sub_1800F0128.c)
 *     sub_1800F017C @ 0x1800F017C (sub_1800F017C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DF844(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v4; // ebx
  IUnknown *v6; // [rsp+30h] [rbp-9h] BYREF
  void *ppv; // [rsp+38h] [rbp-1h] BYREF
  __int64 v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+50h] [rbp+17h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp+27h] BYREF

  *a3 = 0LL;
  v4 = SHGetItemFromObject(a2, &riid, &ppv);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_1800F0128((__int64)ppv) )
    {
      v4 = sub_1800F017C((IUnknown *)ppv, &v6);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6->lpVtbl[1].QueryInterface)(
               v6,
               0LL,
               &unk_18061F3F0,
               &unk_180620D28,
               &v9);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6->lpVtbl[1].QueryInterface)(
                 v6,
                 0LL,
                 &unk_18061F088,
                 &unk_180622290,
                 &v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
            if ( v4 >= 0 )
            {
              v11[0] = v10;
              v11[1] = xmmword_1806256E0;
              v4 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, v11, a3);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
