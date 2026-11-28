/*
 * XREFs of sub_1802C86FC @ 0x1802C86FC
 * Callers:
 *     sub_1802C83A0 @ 0x1802C83A0 (sub_1802C83A0.c)
 *     sub_1802C87F0 @ 0x1802C87F0 (sub_1802C87F0.c)
 *     sub_1802C94D0 @ 0x1802C94D0 (sub_1802C94D0.c)
 *     sub_1802C97B0 @ 0x1802C97B0 (sub_1802C97B0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9324 @ 0x1802C9324 (sub_1802C9324.c)
 *     sub_1802C9BC8 @ 0x1802C9BC8 (sub_1802C9BC8.c)
 */

__int64 __fastcall sub_1802C86FC(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  int **v6; // r14
  int *v7; // rax
  int v8; // esi
  __int64 v9; // rbx

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 64) )
  {
    if ( a2 )
    {
      v6 = (int **)(a1 + 56);
      v7 = *(int **)(a1 + 56);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      do
        --v8;
      while ( v8 >= 0 && sub_180049680(*v6, v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = sub_1802C9324(v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        while ( v9 != a2 );
      }
      else if ( *(_QWORD *)(a1 + 32) == a2 )
      {
        sub_180034C40((__int64 *)(a1 + 32));
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 64) = 1;
      while ( 1 )
      {
        v5 = sub_1802C9BC8(a1);
        if ( !v5 )
          break;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      sub_180034C40((__int64 *)(a1 + 32));
      *(_DWORD *)(a1 + 64) = 0;
    }
  }
  return v2;
}
