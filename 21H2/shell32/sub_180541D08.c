/*
 * XREFs of sub_180541D08 @ 0x180541D08
 * Callers:
 *     sub_180541B58 @ 0x180541B58 (sub_180541B58.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180541DEC @ 0x180541DEC (sub_180541DEC.c)
 */

__int64 __fastcall sub_180541D08(__int64 a1, unsigned __int64 a2, LPMONIKER **a3)
{
  int FileMoniker; // ebx
  LPMONIKER *v7; // rdi
  unsigned __int64 v8; // rbp
  LPMONIKER *v9; // rsi
  unsigned __int64 v10; // r15
  LPMONIKER *ppmk[9]; // [rsp+20h] [rbp-48h] BYREF

  ppmk[0] = 0LL;
  if ( is_mul_ok((unsigned int)a2, 8uLL) )
  {
    FileMoniker = sub_1800484CC(a1, 64, 8LL * (unsigned int)a2, ppmk);
    if ( FileMoniker >= 0 )
    {
      v7 = ppmk[0];
      v8 = 0LL;
      v9 = ppmk[0];
      v10 = a1 - (unsigned __int64)ppmk[0];
      do
      {
        if ( v8 >= a2 )
          break;
        FileMoniker = ((__int64 (__fastcall *)(_QWORD, __int64, LPMONIKER **))(*(LPMONIKER *)((char *)v9 + v10))->lpVtbl->Load)(
                        *(LPMONIKER *)((char *)v9 + v10),
                        2147647488LL,
                        ppmk);
        if ( FileMoniker >= 0 )
        {
          FileMoniker = CreateFileMoniker((LPCOLESTR)ppmk[0], v9);
          CoTaskMemFree(ppmk[0]);
        }
        ++v8;
        ++v9;
      }
      while ( FileMoniker >= 0 );
      if ( FileMoniker < 0 )
        sub_180541DEC(v7, a2);
      else
        *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)FileMoniker;
}
