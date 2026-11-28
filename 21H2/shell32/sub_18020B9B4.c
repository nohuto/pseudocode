/*
 * XREFs of sub_18020B9B4 @ 0x18020B9B4
 * Callers:
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020B9B4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, const IID *, __int64 *); // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0;
  v12 = 0LL;
  v4 = **a1;
  sub_18001757C(&v12);
  v5 = v4(a1, &stru_18061F1E8, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL);
    sub_18001757C(&v11);
    v9 = v8(v7, 8LL, &stru_18061F1D8, &v11);
    v6 = v9;
    if ( v9 >= 0 )
    {
      pvar.vt = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
             v11,
             &unk_180626418,
             &pvar);
      if ( v6 >= 0 )
      {
        if ( pvar.vt )
        {
          if ( pvar.lVal == 1 )
          {
            *a2 = 1;
          }
          else if ( pvar.lVal == 2 )
          {
            *a2 = 2;
          }
        }
        v6 = 0;
      }
      PropVariantClear(&pvar);
    }
    else
    {
      sub_1800D1940((int)retaddr, 1480, (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h", v9);
    }
    sub_18001757C(&v11);
  }
  else
  {
    sub_1800D1940((int)retaddr, 1477, (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h", v5);
  }
  sub_18001757C(&v12);
  return (unsigned int)v6;
}
