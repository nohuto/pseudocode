/*
 * XREFs of sub_18035A680 @ 0x18035A680
 * Callers:
 *     sub_18035BA00 @ 0x18035BA00 (sub_18035BA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035A798 @ 0x18035A798 (sub_18035A798.c)
 */

__int64 __fastcall sub_18035A680(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 40LL))(
         *(_QWORD *)(a1 + 64),
         &unk_180639150,
         &stru_1806180F8,
         &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &stru_180620708,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0 )
            sub_18035A798(a1, a2, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
