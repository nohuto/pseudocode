/*
 * XREFs of sub_180539034 @ 0x180539034
 * Callers:
 *     sub_18044ECB0 @ 0x18044ECB0 (sub_18044ECB0.c)
 *     sub_1804539A8 @ 0x1804539A8 (sub_1804539A8.c)
 * Callees:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539034(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, PROPVARIANT *a3)
{
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v3 = sub_180026240(a3, a2, (__int64)&stru_18061D2D0, (__int64)&v7);
    if ( v3 >= 0 )
    {
      v3 = (**a1)(a1, &unk_180634310, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 88LL))(v6, v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
