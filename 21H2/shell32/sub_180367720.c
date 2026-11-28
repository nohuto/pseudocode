/*
 * XREFs of sub_180367720 @ 0x180367720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180367720(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BC70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = SHBindToObject(0LL, *(LPCITEMIDLIST *)a1, 0LL, &stru_18061F0F8, &ppv);
  *(_DWORD *)(a1 + 16) = v4;
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, 0LL, 96LL, v13);
    *(_DWORD *)(a1 + 16) = v7;
    if ( v7 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, LPVOID *))(*(_QWORD *)v13[0] + 24LL))(v13[0], 1LL, &pv) )
      {
        v8 = sub_18003EE20(**(_QWORD **)(a1 + 8), 0x7FFFFFFF, (__int64)pv);
        v9 = -2147024882;
        if ( v8 != -1 )
          v9 = 0;
        *(_DWORD *)(a1 + 16) = v9;
        if ( v9 < 0 )
        {
          CoTaskMemFree(pv);
          if ( *(int *)(a1 + 16) < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B220, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
