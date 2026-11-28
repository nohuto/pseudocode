/*
 * XREFs of sub_18049F970 @ 0x18049F970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049F638 @ 0x18049F638 (sub_18049F638.c)
 *     sub_18049F7D8 @ 0x18049F7D8 (sub_18049F7D8.c)
 */

__int64 __fastcall sub_18049F970(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 216) )
  {
    v5 = (__int64 *)(a1 + 176);
    ++dword_1807026C0;
    v10 = a2;
    v11 = a2;
    v6 = sub_18049F638((__int64 *)(a1 + 176), (__int64)&v11);
    if ( v6 != -1 )
    {
      v7 = sub_180040E20(*v5, v6);
      *(_DWORD *)(v7 + 16) = a3;
      if ( *(_QWORD *)(a1 + 64) )
      {
        v10 = (unsigned __int64)v7;
        v8 = sub_18049F7D8((__int64 *)(a1 + 200), (__int64)&v10);
        if ( v8 != -1 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(
            *(_QWORD *)(a1 + 64),
            1LL,
            v8);
      }
    }
    *(_QWORD *)&v11 = 0LL;
    CoTaskMemFree(0LL);
    --dword_1807026C0;
  }
  return 1LL;
}
