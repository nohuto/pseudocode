/*
 * XREFs of sub_1803F7B54 @ 0x1803F7B54
 * Callers:
 *     sub_1803F5990 @ 0x1803F5990 (sub_1803F5990.c)
 *     sub_1803F9E30 @ 0x1803F9E30 (sub_1803F9E30.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3E0C @ 0x1803F3E0C (sub_1803F3E0C.c)
 *     sub_1803F9D44 @ 0x1803F9D44 (sub_1803F9D44.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F7B54(__int64 a1, IUnknown *a2, unsigned int a3, void ***a4)
{
  IUnknown **v7; // r13
  int v8; // r12d
  int v9; // eax
  void **v10; // rax
  void **v11; // rbx
  int v12; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  void **v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v8 = 1;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v7 = (IUnknown **)(a1 + 280);
  v8 = *(_DWORD *)(a1 + 192);
LABEL_6:
  if ( *v7 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].AddRef)(
           a2,
           *v7,
           0x10000000LL,
           v20);
    goto LABEL_9;
  }
LABEL_8:
  v9 = -2147467259;
LABEL_9:
  if ( !v9 )
    return 1;
  v10 = (void **)sub_1800B8AC0(0x10uLL);
  v11 = v10;
  v19 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, void **))a2->lpVtbl[1].Release)(a2, 2148007937LL, v11);
    if ( v12 >= 0 )
    {
      if ( a3 != 3 && !v8 )
      {
        sub_1803F9D44(a1, a2, a3);
        if ( !(a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192)) )
        {
          v19 = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, void ***))a2->lpVtbl->QueryInterface)(
                 a2,
                 &stru_18061F1E8,
                 &v19) < 0
            || (*((int (__fastcall **)(void **, void *, __int64 *))*v19 + 20))(v19, &unk_180677CC0, &v18) < 0
            || !(_DWORD)v18 )
          {
            v18 = 0LL;
            if ( (int)sub_180093FF0((__int64)a2, v14, v15, &v18) < 0 )
              sub_1800593E8(&v18, (__int64)a2);
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v18 + 40LL))(
                    v18,
                    2147794944LL,
                    v11 + 1);
            sub_180006170(&v18);
          }
          sub_1800056F0((__int64 *)&v19);
        }
      }
      if ( v12 >= 0 )
      {
        *a4 = v11;
        v11 = 0LL;
        if ( a3 == 3 )
          return (unsigned int)v12;
        IUnknown_Set(v7, a2);
      }
    }
    if ( v11 )
      sub_1803F3E0C(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
