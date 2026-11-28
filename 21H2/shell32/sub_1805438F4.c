/*
 * XREFs of sub_1805438F4 @ 0x1805438F4
 * Callers:
 *     sub_18006A300 @ 0x18006A300 (sub_18006A300.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048425C @ 0x18048425C (sub_18048425C.c)
 */

__int64 __fastcall sub_1805438F4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, IStream *a5)
{
  int Instance; // edi
  IStream *v8; // rbx
  int ppv; // [rsp+20h] [rbp-30h]
  IStream *ppstm[2]; // [rsp+30h] [rbp-20h] BYREF
  IStream *v12; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+48h] [rbp-8h] BYREF

  pstmTemplate.lpVtbl = 0LL;
  sub_18001757C((__int64 *)&pstmTemplate);
  Instance = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, (LPVOID *)&pstmTemplate.lpVtbl);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    sub_180018090((__int64 *)&v12);
    *(_OWORD *)ppstm = xmmword_1806349B8;
    Instance = sub_18048425C(pstmTemplate.lpVtbl, a2, a3, (__int128 *)ppstm, ppv, &v12);
    if ( Instance >= 0 )
    {
      ppstm[0] = a5;
      sub_18001C714((__int64 *)ppstm);
      if ( !ppstm[0] )
      {
        sub_180018090((__int64 *)ppstm);
        Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, ppstm);
      }
      if ( Instance >= 0 )
      {
        v8 = v12;
        Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v12->lpVtbl->Seek)(v12, 0LL, 0LL, 0LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))v8->lpVtbl->CopyTo)(
                       v8,
                       ppstm[0],
                       0x7FFFFFFFLL,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !a5 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm[0]->lpVtbl->Commit)(ppstm[0], 0LL);
        }
      }
      sub_180018090((__int64 *)ppstm);
    }
    sub_180018090((__int64 *)&v12);
  }
  sub_18001757C((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
