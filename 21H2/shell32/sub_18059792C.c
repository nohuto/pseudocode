/*
 * XREFs of sub_18059792C @ 0x18059792C
 * Callers:
 *     sub_180597094 @ 0x180597094 (sub_180597094.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059792C(__int64 a1, IUnknown **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc[3]; // [rsp+48h] [rbp-18h] BYREF

  ppbc[1] = (LPBC)-2LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_1800D27FC(ppbc);
    v4 = sub_18048055C(ppbc, (__int64)L"HeterogeneousContextMenu");
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, const IID *, IUnknown **))(**(_QWORD **)(a1 + 168) + 24LL))(
             *(_QWORD *)(a1 + 168),
             ppbc[0],
             &unk_180620D70,
             &stru_18061F440,
             a2);
      if ( v4 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 184) )
        {
          ppvOut = 0LL;
          sub_18001757C((__int64 *)&ppvOut);
          v4 = IUnknown_QueryService(*a2, &SID_CtxQueryAssociations, &stru_180620E40, &ppvOut);
          if ( v4 < 0 )
            goto LABEL_12;
          v8 = 0LL;
          sub_18001757C(&v8);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 184))(
                 *(_QWORD *)(a1 + 184),
                 &stru_180620E40,
                 &v8);
          if ( v4 >= 0 )
          {
            v7 = 0LL;
            v5 = v8;
            sub_18001757C(&v7);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v7);
            sub_18001757C(&v7);
          }
          sub_18001757C(&v8);
          if ( v4 < 0 )
LABEL_12:
            sub_180035558((__int64 *)a2);
          sub_18001757C((__int64 *)&ppvOut);
        }
      }
    }
    sub_180018090((__int64 *)ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
