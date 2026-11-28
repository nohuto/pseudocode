/*
 * XREFs of sub_18052BFB0 @ 0x18052BFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_18052C850 @ 0x18052C850 (sub_18052C850.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18052BFB0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  IStream *v8; // rcx
  __int64 v9; // rdx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  Sleep(*(_DWORD *)(a1 + 72));
  v12 = 0LL;
  v4 = sub_1801E3010(v3, v2, &v12);
  v5 = 0LL;
  if ( !*(_QWORD *)(a1 + 88) )
  {
LABEL_6:
    if ( v4 < 0 )
      goto LABEL_16;
    ppv = 0LL;
    v8 = *(IStream **)(a1 + 128);
    if ( v8 )
    {
      CoGetInterfaceAndReleaseStream(v8, &stru_18062E9A0, &ppv);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 136);
      if ( !v9 )
        goto LABEL_12;
      sub_1800593E8(&ppv, v9);
      v4 = 0;
    }
    if ( ppv )
    {
LABEL_13:
      if ( v4 >= 0 )
      {
        sub_18000BBA0(&v13, v12);
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a1 + 120),
          v13,
          a1 + 144);
        sub_1800056F0(&v13);
      }
      sub_1800056F0((__int64 *)&ppv);
      goto LABEL_16;
    }
LABEL_12:
    v4 = -2147467259;
    goto LABEL_13;
  }
  while ( v4 >= 0 )
  {
    v6 = memcmp((const void *)(a1 + 144), &xmmword_180634998, 0x10uLL);
    ppv = 0LL;
    v4 = sub_18052C850(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v5), v6 != 0 ? 4 : 2, v7, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v12 + 40LL))(v12, ppv);
    sub_1800056F0((__int64 *)&ppv);
    if ( (unsigned __int64)++v5 >= *(_QWORD *)(a1 + 88) )
      goto LABEL_6;
  }
LABEL_16:
  sub_180006170(&v12);
  return (unsigned int)v4;
}
