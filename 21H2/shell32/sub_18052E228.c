/*
 * XREFs of sub_18052E228 @ 0x18052E228
 * Callers:
 *     sub_18052D908 @ 0x18052D908 (sub_18052D908.c)
 *     sub_18053EB5C @ 0x18053EB5C (sub_18053EB5C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052CD50 @ 0x18052CD50 (sub_18052CD50.c)
 *     sub_18052CEF4 @ 0x18052CEF4 (sub_18052CEF4.c)
 *     sub_18052CFD8 @ 0x18052CFD8 (sub_18052CFD8.c)
 *     sub_18052D0B4 @ 0x18052D0B4 (sub_18052D0B4.c)
 *     sub_18052D2C0 @ 0x18052D2C0 (sub_18052D2C0.c)
 *     sub_18052D89C @ 0x18052D89C (sub_18052D89C.c)
 *     sub_1805441E8 @ 0x1805441E8 (sub_1805441E8.c)
 */

__int64 __fastcall sub_18052E228(
        PCNZWCH lpString2,
        const WCHAR *a2,
        int a3,
        void **a4,
        _DWORD *a5,
        _WORD *a6,
        unsigned int a7)
{
  int v8; // edi
  int v10; // ebx
  _DWORD *v11; // r12
  _WORD *v12; // rsi
  __int64 v13; // r8
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  void *Src; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  void *v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-18h] BYREF
  size_t Size; // [rsp+D8h] [rbp+58h] BYREF

  v8 = a3;
  v10 = -2147024809;
  if ( !a4 )
    return (unsigned int)v10;
  v11 = a5;
  if ( !a5 )
    return (unsigned int)v10;
  v12 = a6;
  *a4 = 0LL;
  if ( v12 )
    *v12 = 0;
  if ( a3 == 1 )
  {
    v10 = 0;
LABEL_38:
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_39;
  }
  if ( !(unsigned int)sub_18052D89C() )
  {
    if ( !lpString2 )
      return (unsigned int)v10;
    v14 = 0;
    if ( (int)sub_18052CEF4((__int64)lpString2, &v23, v13) < 0 )
      goto LABEL_25;
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
            v23,
            &xmmword_180626250,
            &pvar);
    if ( v10 < 0 )
    {
      if ( v8 != 3 )
      {
        v10 = 0;
        v14 = 1;
      }
    }
    else
    {
      if ( pvar.bstrblobVal.pData && pvar.lVal )
      {
        Src = 0LL;
        LODWORD(Size) = 0;
        v21 = 0LL;
        v10 = sub_18052D2C0(v15, a2, pvar.cac.pElems, pvar.ulVal, &Src, (int *)&Size, &v21);
        if ( v10 >= 0 )
        {
          v10 = sub_1800484CC(v16, 64, (unsigned int)Size, a4);
          if ( v10 >= 0 )
          {
            memcpy(*a4, Src, (unsigned int)Size);
            if ( v12 && v21 )
              sub_180092E30(v12, a7, v21);
            *v11 = Size;
          }
        }
      }
      else if ( v8 != 3 )
      {
        v14 = 1;
      }
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v10 < 0 )
    {
LABEL_25:
      Src = 0LL;
      LODWORD(v21) = 0;
      v10 = sub_1805441E8(lpString2, &Src, &v21);
      if ( v10 < 0 )
        goto LABEL_33;
      v24 = 0LL;
      LODWORD(Size) = 0;
      v25 = 0LL;
      v10 = sub_18052D2C0(v17, a2, (char *)Src, v21, &v24, (int *)&Size, &v25);
      if ( v10 >= 0 )
      {
        v10 = sub_1800484CC(v18, 64, (unsigned int)Size, a4);
        if ( v10 >= 0 )
        {
          memcpy(*a4, v24, (unsigned int)Size);
          if ( v12 && v25 )
            sub_180092E30(v12, a7, v25);
          *v11 = Size;
        }
      }
      LocalFree(Src);
      if ( v10 < 0 )
      {
LABEL_33:
        if ( v8 != 3 )
        {
          v10 = 0;
          v14 = 1;
        }
      }
    }
    if ( v14 )
      v8 = sub_18052CD50(lpString2) + 1;
    goto LABEL_38;
  }
  v8 = sub_18052CD50(lpString2) + 1;
  v10 = 0;
LABEL_39:
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    if ( v8 == 2 )
      return (unsigned int)sub_18052CFD8((__int64)a4, (__int64)v11, v12, a7);
    else
      return (unsigned int)sub_18052D0B4((__int64)a4, (__int64)v11, v12, a7);
  }
  return (unsigned int)v10;
}
