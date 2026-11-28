/*
 * XREFs of sub_180324F8C @ 0x180324F8C
 * Callers:
 *     sub_180325060 @ 0x180325060 (sub_180325060.c)
 *     sub_180419860 @ 0x180419860 (sub_180419860.c)
 *     sub_180419880 @ 0x180419880 (sub_180419880.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

__int64 __fastcall sub_180324F8C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  char v7; // al
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  _QWORD *v13; // rdx

  *a3 = 0;
  v6 = sub_1801E5574(a1, 5uLL);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= *(_QWORD *)(a1 + 8) )
        break;
      v9 = (_QWORD *)(*(_QWORD *)a1 + 8 * v8);
      if ( *v9 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        if ( v9 )
          *v9 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( !v7 );
    if ( v7 )
      goto LABEL_18;
    v10 = *(_QWORD *)(a1 + 8);
    v11 = 0;
    v6 = 0;
    if ( v10 != *(_QWORD *)(a1 + 24) || (v6 = sub_1801E5574(a1, v10 + 1), v6 >= 0) )
    {
      v12 = ++*(_QWORD *)(a1 + 8);
      v13 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v12 - 1));
      if ( v13 )
      {
        *v13 = a2;
        v12 = *(_QWORD *)(a1 + 8);
      }
      v11 = v12 - 1;
    }
    if ( v6 >= 0 )
    {
      *a3 = v11;
LABEL_18:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
