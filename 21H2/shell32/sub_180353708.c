/*
 * XREFs of sub_180353708 @ 0x180353708
 * Callers:
 *     sub_180355640 @ 0x180355640 (sub_180355640.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180353708(__int64 a1)
{
  HRESULT Instance; // ebx
  __int64 v2; // rsi
  __int64 v4; // rax
  void **v5; // rdi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF

  Instance = 0;
  v2 = a1 + 48;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    Instance = CoCreateInstance(&stru_180678448, 0LL, 1u, &stru_180654E90, (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v10 = xmmword_1806784B8;
      Instance = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, const IID *, __int64 *))(v4 + 24))(
                   ppv,
                   &v10,
                   0LL,
                   &riid,
                   &v8);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int128 *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     0LL,
                     &unk_18061F088,
                     &stru_180622598,
                     &v10);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCITEMIDLIST *))(*(_QWORD *)v10 + 192LL))(
                       v10,
                       a1 + 16,
                       &pidl);
          if ( Instance >= 0 )
          {
            v5 = (void **)(a1 + 40);
            Instance = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, v5);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64))(*(_QWORD *)*v5 + 32LL))(
                           *v5,
                           0LL,
                           32LL,
                           v2);
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
    }
  }
  return (unsigned int)Instance;
}
