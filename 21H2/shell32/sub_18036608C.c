/*
 * XREFs of sub_18036608C @ 0x18036608C
 * Callers:
 *     sub_180364FD0 @ 0x180364FD0 (sub_180364FD0.c)
 *     sub_180365760 @ 0x180365760 (sub_180365760.c)
 *     sub_180365920 @ 0x180365920 (sub_180365920.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036608C(__int64 a1)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v1 = SHGetItemFromObject(
           (IUnknown *)((*(_QWORD *)(a1 + 48) + 80LL) & -(__int64)(*(_QWORD *)(a1 + 48) != 0LL)),
           &riid,
           &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F088,
             &stru_18062A548,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 72LL))(*v2, a1 + 40);
        if ( v1 < 0
          || (v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 104LL))(*v2, a1 + 44), v1 < 0) )
        {
          sub_180034C40(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &unk_18061F088,
            &qword_180635C48,
            a1 + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
