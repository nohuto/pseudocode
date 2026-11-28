/*
 * XREFs of sub_1800E0E10 @ 0x1800E0E10
 * Callers:
 *     sub_1803B07A4 @ 0x1803B07A4 (sub_1803B07A4.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B0E10 @ 0x1803B0E10 (sub_1803B0E10.c)
 */

__int64 __fastcall sub_1800E0E10(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int128 *))
{
  unsigned int v4; // ebx
  _DWORD *v6; // rax
  void (__fastcall ***v7)(_QWORD, void *, __int128 *); // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 40) || (v6 = sub_1800C51B0(32, 8), (*(_QWORD *)(a1 + 40) = v6) != 0LL) )
    {
      v9 = 0LL;
      v8 = 0LL;
      v7 = a2;
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, void *, __int128 *)))(*a2)[1])(a2);
      (**v7)(v7, &unk_180617B60, &v8);
      (**v7)(v7, &unk_180617B50, (__int128 *)((char *)&v8 + 8));
      (**v7)(v7, &unk_180617B40, (__int128 *)&v9);
      if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 40), 0x7FFFFFFF, &v7) == -1 )
        sub_1803B0E10(&v7, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
