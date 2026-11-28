/*
 * XREFs of sub_180263080 @ 0x180263080
 * Callers:
 *     sub_180266B18 @ 0x180266B18 (sub_180266B18.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18026598C @ 0x18026598C (sub_18026598C.c)
 */

HRESULT __fastcall sub_180263080(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        IUnknown *punk)
{
  HRESULT result; // eax
  _DWORD *v12; // rax
  int i; // edi
  __int64 *v14; // r8
  __int64 v15; // rax

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 16));
  if ( result >= 0 )
  {
    if ( !a6 || (unsigned int)sub_18026598C(a1 - 8, a5) )
    {
      if ( a2 )
        *(_OWORD *)(a1 + 40) = *a2;
      if ( a3 )
      {
        *(_OWORD *)(a1 + 56) = *(_OWORD *)a3;
        *(_DWORD *)(a1 + 72) = *(_DWORD *)(a3 + 16);
      }
      if ( a4 )
      {
        v12 = sub_1800C51B0(20, 3);
        *(_QWORD *)(a1 + 80) = v12;
        if ( v12 )
        {
          for ( i = 0; ; ++i )
          {
            v14 = (__int64 *)(a4 + 20LL * i);
            v15 = *v14;
            if ( !*v14 )
              v15 = v14[1];
            if ( !v15 )
              break;
            sub_180043CB0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, v14);
          }
        }
      }
      return ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64))punk->lpVtbl->QueryInterface)(
               punk,
               &stru_18061F098,
               a1 + 24);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
