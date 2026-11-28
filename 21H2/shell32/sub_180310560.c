/*
 * XREFs of sub_180310560 @ 0x180310560
 * Callers:
 *     sub_18000B4DC @ 0x18000B4DC (sub_18000B4DC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802674DC @ 0x1802674DC (sub_1802674DC.c)
 *     sub_1802676F8 @ 0x1802676F8 (sub_1802676F8.c)
 *     sub_180310D84 @ 0x180310D84 (sub_180310D84.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180310560(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  unsigned int v10; // edi
  int v11; // eax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 72;
LABEL_7:
      sub_1800D1940(
        (int)retaddr,
        v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        v5);
LABEL_22:
      sub_18001757C((__int64 *)&ppv);
      return v4;
    }
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 8));
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 73;
      goto LABEL_7;
    }
    v16 = 0LL;
    v7 = sub_1802674DC((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))&ppv, &v16);
    v4 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        76,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        v7);
LABEL_21:
      sub_18001757C(&v16);
      goto LABEL_22;
    }
    pvar.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(v16, &unk_180626040, &pvar);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_1802676F8(&pvar);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v10 = 0;
        if ( pvar.lVal )
        {
          while ( 1 )
          {
            v14 = 0LL;
            sub_18001757C(&v14);
            v11 = CustomStatePropertyDescription_CreateWithItemPropertyStore(v16, v10, &stru_180620708, &v14);
            v4 = v11;
            if ( v11 < 0 )
              break;
            v11 = sub_180310D84(a2, &v14);
            v4 = v11;
            if ( v11 < 0 )
            {
              v13 = 88;
              goto LABEL_26;
            }
            sub_18001757C(&v14);
            if ( ++v10 >= pvar.lVal )
              goto LABEL_19;
          }
          v13 = 86;
LABEL_26:
          sub_1800D1940(
            (int)retaddr,
            v13,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            v11);
          sub_18001757C(&v14);
        }
        else
        {
LABEL_19:
          v4 = 0;
        }
        goto LABEL_20;
      }
      v9 = 80;
    }
    else
    {
      v9 = 79;
    }
    sub_1800D1940(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      v8);
LABEL_20:
    PropVariantClear(&pvar);
    goto LABEL_21;
  }
  v4 = -2147418113;
  sub_1800D1940(
    (int)retaddr,
    69,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
    -2147418113);
  return v4;
}
