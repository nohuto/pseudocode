/*
 * XREFs of sub_18049F3A0 @ 0x18049F3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049F3A0(__int64 a1, int a2, __int64 a3)
{
  int v4; // esi
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a2 == 1 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v4 = *(_DWORD *)(a3 + 32);
      if ( (((unsigned __int8)v4 ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
      {
        v5 = (__int64 **)sub_180040E20(*(_QWORD *)(a1 + 192), *(_DWORD *)(a3 + 24));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), 0LL);
        v6 = *(__int64 **)(a1 + 48);
        v7 = *v6;
        v8 = **v5;
        if ( (v4 & 2) != 0 )
          (*(void (__fastcall **)(__int64 *, __int64))(v7 + 40))(v6, v8);
        else
          (*(void (__fastcall **)(__int64 *, __int64))(v7 + 48))(v6, v8);
      }
    }
  }
  return 0LL;
}
