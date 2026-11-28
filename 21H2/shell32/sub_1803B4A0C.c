/*
 * XREFs of sub_1803B4A0C @ 0x1803B4A0C
 * Callers:
 *     sub_18038BEFC @ 0x18038BEFC (sub_18038BEFC.c)
 *     sub_1804CEA88 @ 0x1804CEA88 (sub_1804CEA88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B4B8C @ 0x1803B4B8C (sub_1803B4B8C.c)
 *     sub_1803B8380 @ 0x1803B8380 (sub_1803B8380.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 */

__int64 __fastcall sub_1803B4A0C(const WCHAR *a1, int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  LPCWCH v11; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  int v14[4]; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &ppv);
  if ( v7 >= 0 )
  {
    v7 = sub_18057B600(v14);
    if ( v7 >= 0 )
    {
      v7 = sub_1803B8380((int)ppv, (int)v14, (int)a1, a2, 0, (__int64)&v11, &ppunk);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, __int64 *))ppunk->lpVtbl[1].AddRef)(
               ppunk,
               0LL,
               &unk_180661400,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv);
          if ( v7 >= 0 )
          {
            v7 = sub_1803B4B8C(a1, v11, (__int64)a4);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        CoTaskMemFree((LPVOID)v11);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
