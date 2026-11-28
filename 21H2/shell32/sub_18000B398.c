/*
 * XREFs of sub_18000B398 @ 0x18000B398
 * Callers:
 *     sub_18000A334 @ 0x18000A334 (sub_18000A334.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B398(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT v8; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int128 *v12; // rsi
  __int64 v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  int v20; // [rsp+60h] [rbp-28h]

  *(IID *)(a1 + 24) = stru_180625EE0;
  *(_QWORD *)(a1 + 88) = GetTickCount64();
  punk = 0LL;
  sub_180018090(&punk);
  v8 = sub_180093FF0(a2, v6, v7, &punk);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 40));
    if ( v8 >= 0 )
    {
      v9 = (_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)(a1 + 16);
      if ( a3 )
      {
        if ( v10 )
        {
          *v9 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = (**a3)(a3, &stru_180618108, a1 + 16);
      }
      else
      {
        if ( v10 )
        {
          *v9 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = PSCreateMemoryPropertyStore(&stru_180618108, (void **)(a1 + 16));
      }
      v8 = v11;
      if ( v11 >= 0 )
      {
        pvar.vt = 0;
        v12 = &xmmword_180702BD0;
        v13 = 6LL;
        do
        {
          v14 = *v12;
          v15 = *(_QWORD *)(a1 + 16);
          v20 = *((_DWORD *)v12 + 4);
          v19 = v14;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v15 + 88LL))(
            v15,
            &v19,
            &pvar,
            2LL);
          v12 = (__int128 *)((char *)v12 + 20);
          --v13;
        }
        while ( v13 );
        PropVariantClear(&pvar);
      }
    }
  }
  sub_180018090(&punk);
  return (unsigned int)v8;
}
