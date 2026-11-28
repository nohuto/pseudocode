/*
 * XREFs of sub_1805781CC @ 0x1805781CC
 * Callers:
 *     sub_180578754 @ 0x180578754 (sub_180578754.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805781CC(__int64 a1, __int64 *a2, _QWORD *a3)
{
  _WORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  signed __int64 v13; // r9
  __int16 v14; // r8
  char *v15; // rax
  unsigned int v16; // esi
  LPVOID v17; // rax
  void *v18; // rbx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*(_QWORD *)(a1 + 16) + 2LL) > 0x7FFF )
    return 206LL;
  v7 = *(_WORD **)(a1 + 8);
  v8 = 0x8000LL;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v8;
  }
  while ( v8 );
  if ( v8 )
    v9 = 0x8000 - v8;
  else
    v9 = 0LL;
  if ( v8 )
  {
    v10 = (char *)(*(_QWORD *)(a1 + 8) + 2 * v9);
    v11 = 0x8000 - v9;
    if ( 0x8000 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)L"\\*" - v10;
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        --v12;
        v10 += 2;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 2;
    if ( v11 )
      v15 = v10;
    *(_WORD *)v15 = 0;
  }
  *(_QWORD *)(a1 + 16) += 2LL;
  v19 = -1LL;
  v16 = 14;
  v17 = sub_1800B8AC0(0x250uLL);
  v18 = v17;
  if ( v17 )
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, LPVOID))(a1 + 56))(
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(a1 + 8),
            &v19,
            v17);
  *(_QWORD *)(a1 + 16) -= 2LL;
  *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * *(_QWORD *)(a1 + 16)) = 0;
  if ( !v16 )
  {
    *a2 = v19;
    *a3 = v18;
    v18 = 0LL;
  }
  sub_180069DF0(v18);
  return v16;
}
