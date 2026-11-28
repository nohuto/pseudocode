/*
 * XREFs of sub_1800E7E24 @ 0x1800E7E24
 * Callers:
 *     sub_18007D544 @ 0x18007D544 (sub_18007D544.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E7E24(const ITEMIDLIST *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]

  v1 = 0;
  v5 = 0LL;
  if ( SHCreateItemFromIDList(a1, &riid, &ppv) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F3F0,
           &unk_180620D28,
           &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v7) >= 0 )
      {
        v4 = 0x45695B7A82BA0782LL - v8;
        if ( v8 == 0x45695B7A82BA0782LL )
          v4 = 0xCC085F0883ECD7B5uLL - v9;
        LOBYTE(v1) = v4 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v1;
}
