/*
 * XREFs of sub_1802DF9E0 @ 0x1802DF9E0
 * Callers:
 *     sub_18051AD00 @ 0x18051AD00 (sub_18051AD00.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_1802DDB14 @ 0x1802DDB14 (sub_1802DDB14.c)
 *     sub_1802DDF60 @ 0x1802DDF60 (sub_1802DDF60.c)
 *     sub_1802DEAB8 @ 0x1802DEAB8 (sub_1802DEAB8.c)
 */

__int64 __fastcall sub_1802DF9E0(IUnknown *punk)
{
  int v2; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-60h] BYREF
  __int64 v5; // [rsp+28h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  void *v7; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10[2]; // [rsp+50h] [rbp-30h] BYREF

  v2 = sub_1802DDF60(punk, &punka, v10);
  if ( v2 >= 0 )
  {
    v2 = SHELL32_851(v10, (__int64)&unk_1806329E8, (__int64)&v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( v2 >= 0 )
      {
        v2 = SHELL32_851(v10, (__int64)&stru_18061C5F8, (__int64)&v9);
        if ( v2 >= 0 )
        {
          v2 = sub_1802DCF18(v9, punka);
          if ( v2 >= 0 )
          {
            v2 = SHGetItemFromObject(punka, &riid, &ppv);
            if ( v2 >= 0 )
            {
              if ( (int)sub_1802DDB14((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, &v7) >= 0 )
              {
                v2 = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_18061FC98, &ppvOut);
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                         ppvOut,
                         v7,
                         1048577LL);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  sub_1802DEAB8(punk);
  return (unsigned int)v2;
}
