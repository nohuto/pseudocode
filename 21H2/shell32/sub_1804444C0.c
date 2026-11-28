/*
 * XREFs of sub_1804444C0 @ 0x1804444C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804448C8 @ 0x1804448C8 (sub_1804448C8.c)
 *     sub_180444AF4 @ 0x180444AF4 (sub_180444AF4.c)
 */

__int64 __fastcall sub_1804444C0(__int64 a1)
{
  void *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               0LL,
               &qword_1806389F0,
               &v4) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v5) < 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   2LL,
                   0LL,
                   &v6,
                   &v7) >= 0 )
            {
              sub_180444AF4(a1 - 224, v6, v7);
              sub_180034C40(&v6);
              sub_180035558(&v7);
            }
          }
          else
          {
            v2 = *(void **)(a1 + 8);
            if ( v2 )
            {
              sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
              *(_QWORD *)(a1 + 8) = 0LL;
            }
            sub_1804448C8(a1 - 224, v5, 1LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
