/*
 * XREFs of sub_18031B9B8 @ 0x18031B9B8
 * Callers:
 *     sub_18031D288 @ 0x18031D288 (sub_18031D288.c)
 * Callees:
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031B1AC @ 0x18031B1AC (sub_18031B1AC.c)
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031B9B8(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  int v5; // ebx
  HLOCAL v6; // r15
  VARTYPE v7; // r14
  int v8; // r12d
  int v9; // eax
  HLOCAL v10; // rbx
  VARTYPE v11; // ax
  int v12; // esi
  WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  unsigned int v15; // ebx
  void *v16; // rcx
  int v18; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  HLOCAL v22; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v21 = a3;
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&stru_180620348, &ppv);
  if ( v4 < 0 )
    goto LABEL_49;
  v5 = 0;
  v6 = 0LL;
  v7 = 31;
  v20 = a1;
  v8 = 0;
  while ( 1 )
  {
    hMem = 0LL;
    v9 = sub_18031D070(a1, v8, (unsigned int)&v18, (unsigned int)&hMem, (__int64)&v20);
    v4 = v9;
    if ( !v9 )
    {
      if ( !v5 )
      {
        if ( !v18 )
        {
          v6 = hMem;
          hMem = 0LL;
          v5 = 1;
LABEL_40:
          LocalFree(hMem);
          goto LABEL_45;
        }
        goto LABEL_39;
      }
      if ( v5 == 1 )
      {
        if ( v18 == 1 )
        {
          v5 = 2;
          goto LABEL_40;
        }
        if ( v18 != 2 )
        {
LABEL_39:
          v4 = -2147024809;
          goto LABEL_40;
        }
        v7 = 31;
      }
      else
      {
        if ( v5 == 2 )
        {
          if ( !v18 )
          {
            v22 = 0LL;
            v10 = hMem;
            v11 = o_wcstol(hMem, &v22, 16LL);
            v7 = v11;
            if ( v22 == v10 || !(unsigned int)sub_18031B1AC(v11) )
              v4 = -2147024809;
            v5 = 3;
            goto LABEL_40;
          }
          goto LABEL_39;
        }
        if ( v5 != 3 )
        {
          if ( v5 == 4 )
          {
            v12 = v18;
            if ( v18 == 2 )
            {
              v8 = 1;
              goto LABEL_40;
            }
            if ( !v18 || v18 == 3 )
            {
              if ( v7 == 31 || v7 == 8 )
              {
                v14 = &pszStart;
                if ( hMem )
                  v14 = (const WCHAR *)hMem;
                pvar.vt = 31;
                pvar.hVal.QuadPart = (LONGLONG)v14;
                v4 = (*(__int64 (__fastcall **)(void *, HLOCAL, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, v6, &pvar);
              }
              else
              {
                v13 = (WCHAR *)&pszStart;
                if ( hMem )
                  v13 = (WCHAR *)hMem;
                v4 = sub_18004B9D0(v13, v7, &pvar);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, HLOCAL, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                         ppv,
                         v6,
                         &pvar);
                  PropVariantClear(&pvar);
                }
              }
              LocalFree(v6);
              v6 = 0LL;
              v5 = v12 == 0 ? 5 : 0;
              goto LABEL_40;
            }
          }
          else if ( v5 == 5 && v18 == 3 )
          {
            v5 = 0;
            goto LABEL_40;
          }
          goto LABEL_39;
        }
        if ( v18 != 2 )
          goto LABEL_39;
      }
      v5 = 4;
      goto LABEL_40;
    }
    if ( v9 == 1 )
      break;
LABEL_45:
    if ( v4 )
      goto LABEL_47;
    LODWORD(a1) = v20;
  }
  if ( v5 && v5 != 5 )
  {
    v4 = -2147024809;
    goto LABEL_45;
  }
LABEL_47:
  LocalFree(v6);
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_18061F1D8, v21);
LABEL_49:
  v15 = 0;
  if ( v4 < 0 )
    v15 = v4;
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v15;
}
