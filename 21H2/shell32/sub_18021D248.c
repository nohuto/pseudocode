/*
 * XREFs of sub_18021D248 @ 0x18021D248
 * Callers:
 *     sub_18020B610 @ 0x18020B610 (sub_18020B610.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021D248(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 800) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(_QWORD *)(a1 + 688);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 1216);
    v5 = 0;
    if ( v4 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 224LL))(v4, v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD *))(**(_QWORD **)(a1 + 1216) + 216LL))(
        *(_QWORD *)(a1 + 1216),
        v7,
        a2);
      sub_180035558(v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
