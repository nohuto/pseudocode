/*
 * XREFs of sub_180385920 @ 0x180385920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_180385920(int a1, int a2, int a3, __int64 a4, __int64 a5, _QWORD *a6, int *a7)
{
  int v9; // eax
  int v11; // ebx
  int v12; // edi
  __int64 v13; // r14
  _QWORD *v14; // r15
  _QWORD *v15; // r13
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rbp
  LPVOID *v19; // rdi
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]
  int v23; // [rsp+A0h] [rbp+8h]

  v23 = a1;
  v9 = a2;
  if ( a3 <= 0 )
    return 2147942487LL;
  v11 = 0;
  v12 = 0;
  v13 = a4 - (_QWORD)a6;
  v14 = a6;
  v22 = a4 - (_QWORD)a6;
  do
  {
    if ( v12 >= a3 || (int)sub_1803878B0(a1 - 16, v9, v12, 0, 0LL, (__int64)&pv, (__int64)&v21) < 0 )
      break;
    v15 = v21;
    if ( a4 )
    {
      v16 = *v21;
      *(_QWORD *)((char *)v14 + v13) = *v21;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    if ( a5 )
      v11 = sub_1800358A8((char *)v15[3], (_QWORD *)(a5 + 8LL * v12));
    if ( a6 )
    {
      *v14 = 0LL;
      if ( v11 >= 0 )
        v11 = sub_18004BD04((unsigned __int16 *)pv, &a6[v12]);
    }
    CoTaskMemFree(pv);
    v13 = v22;
    ++v12;
    v9 = a2;
    ++v14;
    a1 = v23;
  }
  while ( v11 >= 0 );
  if ( v11 < 0 )
  {
    v17 = 0;
    v18 = v12;
    if ( v12 > 0 )
    {
      v19 = (LPVOID *)a6;
      do
      {
        if ( a4 )
          sub_180034C40((__int64 *)(a4 + 8LL * v17));
        if ( a5 )
          CoTaskMemFree(*(LPVOID *)((char *)v19 + a5 - (_QWORD)a6));
        if ( a6 )
          CoTaskMemFree(*v19);
        ++v17;
        ++v19;
        --v18;
      }
      while ( v18 );
    }
  }
  else
  {
    if ( a7 )
      *a7 = v12;
    return v12 != a3;
  }
  return (unsigned int)v11;
}
