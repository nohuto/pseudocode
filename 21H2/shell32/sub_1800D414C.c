/*
 * XREFs of sub_1800D414C @ 0x1800D414C
 * Callers:
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 * Callees:
 *     sub_1800D40AC @ 0x1800D40AC (sub_1800D40AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D414C(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128))(
         *(_QWORD *)(a1 + 128),
         &stru_1806222B0,
         &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &stru_18061F0F8, &v7);
    if ( v2 >= 0 )
    {
      v4 = v7;
      *(_OWORD *)(a1 + 176) = *(_OWORD *)(a1 + 160);
      if ( !(unsigned int)sub_1800D40AC(v3, v4, (_QWORD *)(a1 + 160)) )
      {
        v5 = v7;
        *(IID *)(a1 + 160) = stru_180625EE0;
        SHCORE_142(v5, a1 + 160);
        *(_DWORD *)(a1 + 192) = 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
