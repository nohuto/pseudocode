/*
 * XREFs of sub_1804F4D00 @ 0x1804F4D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F4D00(__int64 a1, int a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // rdx

  v2 = (__int64 *)(a1 + 8);
  v3 = 0;
  if ( !a2 )
    return (unsigned int)-2147220992;
  v4 = *((_DWORD *)v2 + 2);
  v5 = (unsigned int)(a2 - 1);
  v6 = v2;
  if ( v4 >= 2 )
    v6 = (__int64 *)*v2;
  v7 = v6[v5];
  if ( v4 && (unsigned int)v5 < v4 )
  {
    if ( v4 == 1 )
    {
      *((_DWORD *)v2 + 2) = 0;
    }
    else
    {
      if ( v4 >= 2 )
        v2 = (__int64 *)*v2;
      v2[v5] = 0LL;
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147220992;
  }
  return v3;
}
