/*
 * XREFs of sub_1805235E8 @ 0x1805235E8
 * Callers:
 *     sub_180523E90 @ 0x180523E90 (sub_180523E90.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027EA0C @ 0x18027EA0C (sub_18027EA0C.c)
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 */

__int64 __fastcall sub_1805235E8(__int64 a1)
{
  int *v1; // rdi
  const ITEMIDLIST *v2; // rcx
  HRESULT v3; // ebx
  int v4; // eax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int *)(a1 + 48);
  v2 = *(const ITEMIDLIST **)(a1 + 32);
  *v1 = 0;
  v3 = SHCreateItemFromIDList(v2, &riid, &ppv);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)sub_18027EA0C((__int64)ppv, v1) || (unsigned int)sub_180282484((__int64)ppv, 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      if ( *v1 == 1
        && (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F088,
             &stru_18061F0F8,
             &v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 96LL, &v8);
        if ( v4 )
        {
          if ( v4 == -2147024891 )
            *v1 = 4;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
