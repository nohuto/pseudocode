/*
 * XREFs of sub_18029D720 @ 0x18029D720
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029D720(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // rbx
  int v7; // eax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ID; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-10h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_180619840, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
           ppvOut,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (*(_DWORD *)(a1 + 556) & 0x40000) != 0 )
  {
    if ( (**a2)(a2, &stru_1806222B0, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             1LL,
             &stru_180620D60,
             &v13) >= 0 )
      {
        if ( CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806174A0, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v13,
                 5LL,
                 0LL,
                 0LL) >= 0
            && (*(int (__fastcall **)(LPVOID, unsigned int *, LPVOID **))(*(_QWORD *)ppv + 32LL))(ppv, &v15, &v12) >= 0 )
          {
            v5 = v15;
            if ( v15 )
            {
              v6 = 0LL;
              do
              {
                if ( (unsigned int)v6 >= v5 )
                  break;
                ID = ILFindLastID((LPCITEMIDLIST)v12[v6]);
                v6 = (unsigned int)(v6 + 1);
                v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD, int))(*(_QWORD *)v10 + 128LL))(
                       v10,
                       1LL,
                       &ID,
                       0LL,
                       256);
                v5 = v15;
              }
              while ( v7 >= 0 );
              sub_1800BD5E4(v12, v5);
            }
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0;
  }
  return (unsigned int)v4;
}
