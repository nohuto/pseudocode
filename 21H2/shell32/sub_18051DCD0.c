/*
 * XREFs of sub_18051DCD0 @ 0x18051DCD0
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 */

__int64 __fastcall sub_18051DCD0(__int64 a1)
{
  int v2; // ebx
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(*(_QWORD *)(a1 + 320), &unk_18062BC60, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
    if ( v3 >= 0 )
    {
      sub_180034C18((__int64 *)(a1 + 368));
      sub_180034C18((__int64 *)(a1 + 376));
      LOBYTE(v2) = (int)sub_18051CFF0(a1) >= 0;
      *(_DWORD *)(a1 + 444) = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
