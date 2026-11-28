/*
 * XREFs of sub_180034020 @ 0x180034020
 * Callers:
 *     sub_1803C5D50 @ 0x1803C5D50 (sub_1803C5D50.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 * Callees:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180034020(__int64 a1)
{
  int v2; // ebx
  __int64 i; // rdi
  _DWORD *v4; // rcx
  int v5; // eax
  __int64 v6; // rax

  v2 = sub_1800340A4();
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = *(_DWORD **)(a1 + 64);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      v6 = sub_180049680(v4, i);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
