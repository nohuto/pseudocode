/*
 * XREFs of sub_1804F4228 @ 0x1804F4228
 * Callers:
 *     sub_1804EF8C0 @ 0x1804EF8C0 (sub_1804EF8C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F4070 @ 0x1804F4070 (sub_1804F4070.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall sub_1804F4228(VARIANTARG *pvarSrc, LPSTREAM pStm, __int16 a3)
{
  OLECHAR *v6; // rbx
  HRESULT result; // eax
  unsigned int v8; // r9d
  unsigned int v9; // ecx
  int v10; // ebp
  const IID *v11; // rdx
  BSTR bstrString; // [rsp+30h] [rbp-38h] BYREF
  VARTYPE v13; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0LL;
  if ( !pStm )
    return -2147024809;
  result = VariantClear(pvarSrc);
  if ( result >= 0 )
  {
    result = ((__int64 (__fastcall *)(LPSTREAM, VARTYPE *, __int64))pStm->lpVtbl->Read)(pStm, &v13, 2LL);
    if ( result == 1 )
      result = -2147467259;
    if ( result >= 0 )
    {
      v8 = v13;
      if ( a3 && v13 != a3 )
        return -2147467259;
      pvarSrc->vt = v13;
      if ( v8 > 0x48 )
        goto LABEL_21;
      if ( v8 == 72 )
      {
        v9 = 16;
      }
      else
      {
        v9 = 4;
        if ( v8 <= 0xD )
        {
          if ( v8 == 13 )
          {
LABEL_24:
            pvarSrc->llVal = 0LL;
            v11 = &stru_1806257F0;
            if ( (_WORD)v8 != 13 )
              v11 = &iidInterface;
            OleLoadFromStream(pStm, v11, &pvarSrc->byref);
            return 0;
          }
          if ( v8 != 2 )
          {
            if ( v8 <= 2 )
            {
LABEL_21:
              bstrString = 0LL;
              v10 = sub_1804F4070(&bstrString, (__int64 *)pStm);
              if ( v10 >= 0 )
              {
                pvarSrc->vt = 8;
                pvarSrc->llVal = (LONGLONG)bstrString;
                if ( v13 == 8 || v13 == 4095 )
                  pvarSrc->vt = v13;
                else
                  v10 = VariantChangeType(pvarSrc, pvarSrc, 0, v13);
              }
              else
              {
                ((void (__fastcall *)(LPSTREAM, __int64, __int64))pStm->lpVtbl->Seek)(pStm, -2LL, 1LL);
                pvarSrc->vt = 0;
                v6 = bstrString;
              }
              SysFreeString(v6);
              return v10;
            }
            if ( v8 <= 4 )
              goto LABEL_37;
            if ( v8 > 7 )
            {
              if ( v8 != 9 )
              {
                if ( v8 == 10 )
                  goto LABEL_37;
                if ( v8 != 11 )
                  goto LABEL_21;
                goto LABEL_34;
              }
              goto LABEL_24;
            }
LABEL_23:
            v9 = 8;
            goto LABEL_37;
          }
          goto LABEL_34;
        }
        if ( v8 < 0x10 )
          goto LABEL_21;
        if ( v8 > 0x11 )
        {
          if ( v8 != 18 )
          {
            if ( v8 == 19 )
              goto LABEL_37;
            if ( v8 > 0x15 )
            {
              if ( v8 > 0x17 )
                goto LABEL_21;
              goto LABEL_37;
            }
            goto LABEL_23;
          }
LABEL_34:
          v9 = 2;
          goto LABEL_37;
        }
        v9 = 1;
      }
LABEL_37:
      result = ((__int64 (__fastcall *)(LPSTREAM, ULONG *, _QWORD, _QWORD))pStm->lpVtbl->Read)(
                 pStm,
                 &pvarSrc->decVal.Lo32,
                 v9,
                 0LL);
      if ( result == 1 )
        return -2147467259;
    }
  }
  return result;
}
