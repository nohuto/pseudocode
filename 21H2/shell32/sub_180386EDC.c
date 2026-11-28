/*
 * XREFs of sub_180386EDC @ 0x180386EDC
 * Callers:
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 *     sub_180387C6C @ 0x180387C6C (sub_180387C6C.c)
 *     sub_18038868C @ 0x18038868C (sub_18038868C.c)
 *     sub_180388750 @ 0x180388750 (sub_180388750.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 */

__int64 __fastcall sub_180386EDC(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _DWORD *a6, _QWORD *a7)
{
  unsigned int v7; // r14d
  int v10; // ebx
  int v11; // eax
  _DWORD *v12; // r13
  int *v13; // rcx
  __int64 *v14; // rsi
  LPBC v15; // r8
  int *v16; // rcx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  LPBC v24; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v25[148]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v22 = a4;
  v23 = a3;
  v10 = 0;
  pv = a6;
  *a7 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  if ( a4 )
  {
    memset(v25, 0, sizeof(v25));
    v11 = v25[0];
    if ( a5 )
      v11 = 16;
    v25[0] = v11;
    v10 = sub_18004F828(0LL, (__int64)v25, &v24);
  }
  if ( v10 >= 0 )
  {
    v20 = -1;
    sub_180387C6C(a1, a2, 0LL, &v20);
    v12 = pv;
    while ( 1 )
    {
      v13 = *(int **)(a1 + 96);
      if ( v13 )
        v14 = (__int64 *)sub_180049680(v13, (int)v7);
      else
        v14 = 0LL;
      if ( !v14 )
      {
LABEL_24:
        if ( *a7 )
        {
          if ( v22 )
            sub_18038868C(v13, a7);
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v24 )
          ((void (__fastcall *)(LPBC))v24->lpVtbl->Release)(v24);
        return (unsigned int)v10;
      }
      pv = 0LL;
      if ( v7 == v20 )
        break;
      if ( v20 != -1 )
      {
        v16 = *(int **)(a1 + 96);
        v17 = v16 ? sub_180049680(v16, v20) : 0LL;
        if ( (unsigned int)sub_180388750(a1, v17, v14) )
        {
          v15 = 0LL;
LABEL_19:
          if ( (int)sub_180212240(*v14, 0LL, (__int64)v15, v23, v19, &pv) >= 0 )
          {
            if ( *a7 )
              *v12 = 1;
            v19 = (int)a7;
            v10 = sub_180388A50(a1, pv, v7, 0LL);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v7;
      if ( v10 < 0 )
        goto LABEL_24;
    }
    v15 = v24;
    goto LABEL_19;
  }
  return (unsigned int)v10;
}
