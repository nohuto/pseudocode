/*
 * XREFs of sub_1801E4F78 @ 0x1801E4F78
 * Callers:
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E4CE8 @ 0x1801E4CE8 (sub_1801E4CE8.c)
 */

int __fastcall sub_1801E4F78(
        PROPVARIANT *propvarIn,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        size_t a5,
        _QWORD *a6,
        size_t *a7)
{
  size_t v7; // rdi
  _WORD *v8; // rbx
  unsigned int vt; // ecx
  int result; // eax
  const WCHAR *v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  _WORD *v15; // [rsp+50h] [rbp-28h] BYREF
  size_t v16; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG pllRet; // [rsp+60h] [rbp-18h] BYREF

  v7 = a5;
  v8 = a4;
  v15 = a4;
  v16 = a5;
  if ( a5 )
  {
    vt = propvarIn->vt;
    if ( vt > 0x13 )
    {
      v13 = vt - 20;
      if ( !v13 )
      {
LABEL_9:
        result = PropVariantToInt64(propvarIn, &pllRet);
        if ( result >= 0 )
        {
          v12 = L"%s%I64d%s";
LABEL_11:
          result = sub_1801E4CE8(v8, a5, (__int64)&v15, &v16, 0, v12);
          goto LABEL_12;
        }
LABEL_20:
        *v8 = 0;
        goto LABEL_25;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 10 )
          goto LABEL_19;
        result = sub_1801E4CE8(v8, a5, (__int64)&v15, &v16, 0, L"%s");
        goto LABEL_12;
      }
    }
    else if ( vt < 0x11 )
    {
      if ( vt < 2 )
        goto LABEL_19;
      if ( vt <= 3 )
        goto LABEL_9;
      if ( vt == 5 )
      {
        v12 = L"%s%g%s";
        goto LABEL_11;
      }
      if ( vt != 11 )
      {
        if ( vt == 16 )
          goto LABEL_9;
LABEL_19:
        result = -2147467259;
        goto LABEL_20;
      }
      result = sub_1801E4CE8(v8, a5, (__int64)&v15, &v16, 0, L"%s%s");
LABEL_12:
      if ( result >= 0 )
      {
        v8 = v15;
        v7 = v16;
        goto LABEL_25;
      }
      goto LABEL_20;
    }
    result = PropVariantToUInt64(propvarIn, (ULONGLONG *)&pllRet);
    if ( result >= 0 )
    {
      v12 = L"%s%I64u%s";
      goto LABEL_11;
    }
    goto LABEL_20;
  }
  result = -2147024774;
LABEL_25:
  if ( a6 )
    *a6 = v8;
  if ( a7 )
    *a7 = v7;
  return result;
}
