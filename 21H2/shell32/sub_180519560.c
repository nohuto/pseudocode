/*
 * XREFs of sub_180519560 @ 0x180519560
 * Callers:
 *     sub_180519670 @ 0x180519670 (sub_180519670.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180519680 @ 0x180519680 (sub_180519680.c)
 */

__int64 __fastcall sub_180519560(__int64 a1, char *a2)
{
  int v4; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = sub_1800358A8(a2, (_QWORD *)(a1 + 24));
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &riid, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0x400000;
      if ( (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x400000LL, &v8) )
      {
        v4 = -2147467259;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_18061F088,
               &stru_18062E930,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = sub_180519680(a1 - 32, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
