/*
 * XREFs of sub_18052C610 @ 0x18052C610
 * Callers:
 *     sub_180529680 @ 0x180529680 (sub_180529680.c)
 *     sub_18052AEBC @ 0x18052AEBC (sub_18052AEBC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_180529FC4 @ 0x180529FC4 (sub_180529FC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18052C610(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 (__fastcall *v18)(__int64, _QWORD, LPVOID *); // rbx
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  const WCHAR *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v28; // [rsp+38h] [rbp-30h] BYREF
  const WCHAR *v29; // [rsp+40h] [rbp-28h]
  __int64 v30; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-18h] BYREF

  v29 = a3;
  v30 = a5;
  v9 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v9 = v27;
  }
  v10 = sub_1801E5574(a1 + 80, v9 + 1);
  if ( v10 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 112));
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v10 = sub_180086AE0(v12, v11, a2, v14, v25, (char **)(a1 + 112));
    if ( v10 >= 0 )
    {
      v10 = sub_180529FC4(a2, &v28);
      v15 = 0;
      if ( v10 >= 0 )
      {
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 != *(_QWORD *)(a1 + 104) || (int)sub_1801E5574(a1 + 80, v16 + 1) >= 0 )
        {
          v17 = (_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
          if ( v17 )
            *v17 = v28;
        }
        do
        {
          if ( v15 >= v27 )
            break;
          pv[0] = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v10 = v18(a4, v15, pv);
          if ( v10 >= 0 )
          {
            v10 = sub_180529FC4((LPCWCH)pv[0], &v28);
            if ( v10 >= 0 )
            {
              v19 = *(_QWORD *)(a1 + 88);
              if ( v19 != *(_QWORD *)(a1 + 104) || (int)sub_1801E5574(a1 + 80, v19 + 1) >= 0 )
              {
                v20 = (_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
                if ( v20 )
                  *v20 = v28;
              }
              v28 = 0LL;
            }
          }
          CoTaskMemFree(pv[0]);
          ++v15;
        }
        while ( v10 >= 0 );
        v21 = v29;
        if ( v10 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 120));
          do
            ++v13;
          while ( v21[v13] );
          v10 = sub_180086AE0(v23, v22, v21, v13, v26, (char **)(a1 + 120));
          if ( v10 >= 0 )
          {
            LODWORD(pv[0]) = 1;
            sub_180018090((__int64 *)(a1 + 72));
            v10 = sub_180022C38((__int64 *)(a1 + 72), (__int64)&stru_18062E9A0, &v30, (unsigned int *)pv);
            if ( v10 >= 0 )
              *(_DWORD *)(a1 + 128) = a6;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
