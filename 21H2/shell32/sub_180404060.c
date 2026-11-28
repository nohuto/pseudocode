/*
 * XREFs of sub_180404060 @ 0x180404060
 * Callers:
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 */

__int64 __fastcall sub_180404060(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned __int64 v3; // rbx
  int v4; // esi
  __int64 *v8; // rax
  __int64 v9; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a2 > v3 )
  {
    v4 = sub_1804057A8(a1, a2);
    if ( v4 >= 0 )
    {
      a1[1] = a2;
      do
      {
        v8 = (__int64 *)(*a1 + 8 * v3);
        if ( v8 )
        {
          v9 = *a3;
          *v8 = *a3;
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        ++v3;
      }
      while ( v3 < a1[1] );
    }
  }
  return (unsigned int)v4;
}
