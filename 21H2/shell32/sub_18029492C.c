/*
 * XREFs of sub_18029492C @ 0x18029492C
 * Callers:
 *     sub_180294CD8 @ 0x180294CD8 (sub_180294CD8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18029492C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v5)(__int64, __int128 *, void **); // rbx
  int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, BSTR, _QWORD, void *); // rsi
  void *v12; // rdi
  unsigned int v13; // eax
  void *v14; // rcx
  _QWORD v16[3]; // [rsp+30h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v18; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-1h] BYREF
  void *Src; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]

  *a3 = 0LL;
  Src = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int128 *, void **))(*(_QWORD *)a2 + 136LL);
  sub_180055200((__int64)&Src);
  v21 = -1LL;
  v22 = -1LL;
  v6 = v5(a2, &xmmword_180626280, &Src);
  if ( v6 >= 0 )
  {
    pvar.vt = 0;
    v6 = sub_18004B9D0((WCHAR *)Src, 0x101Fu, &pvar);
    if ( v6 >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        v6 = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
          goto LABEL_11;
        v6 = PSCreateMemoryPropertyStore(&stru_180620348, &ppv);
        if ( v6 >= 0 )
        {
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7];
            v9 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7 - 8];
            v16[0] = 31LL;
            v16[2] = 0LL;
            v16[1] = v8;
            v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v9, v16);
            v7 += 2;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
          {
LABEL_11:
            v18 = 0LL;
            sub_18001757C((__int64 *)&v18);
            v6 = CoCreateInstance(&stru_1806202D8, 0LL, 1u, &stru_1806202E8, &v18);
            if ( v6 >= 0 )
            {
              v10 = v18;
              v11 = *(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(*(_QWORD *)v18 + 24LL);
              v12 = ppv;
              v13 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              v6 = v11(v10, *pvar.cabstr.pElems, v13, v12);
              if ( v6 >= 0 )
                v6 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))v18)(v18, &unk_1806202C8, a3);
            }
            sub_18001757C((__int64 *)&v18);
          }
        }
        v14 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    PropVariantClear(&pvar);
  }
  sub_180055200((__int64)&Src);
  return (unsigned int)v6;
}
