/*
 * XREFs of sub_18008E6E0 @ 0x18008E6E0
 * Callers:
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18008E6E0(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  unsigned int v6; // edi
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a2 + 8), &riid, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 88), &riid, &v9) >= 0 )
    {
      if ( (int)sub_18008D050((__int64)ppv, (__int64)v9, &v7) >= 0 && (v7 & 0xA) != 0 )
      {
        v2 = 1;
      }
      else if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  0LL,
                  &unk_18061F088,
                  &unk_18061F068,
                  &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v8) >= 0 )
        {
          v13 = 0;
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v13);
          v6 = 0;
          do
          {
            if ( v6 >= v13 )
              break;
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, v6, &v11) >= 0 )
            {
              v2 = (int)sub_18008D050((__int64)ppv, v11, &v7) >= 0 && (v7 & 0xA) != 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v6;
          }
          while ( !v2 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 )
      sub_18008E000(*(_QWORD *)(a1 + 48), 4096, 0x4000, *(unsigned __int16 **)(a1 + 88), 0LL, *(_DWORD *)(a2 + 24));
  }
  return v2;
}
