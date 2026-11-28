/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C02850AC
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0282850 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C0282900 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C028A4DC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, __int64 a4)
{
  unsigned int v5; // r13d
  _DWORD *PoolWithQuotaTag; // r14
  int v7; // r15d
  int v8; // edi
  char v9; // bl
  __int16 v10; // ax
  __int64 v11; // r8
  unsigned int v12; // esi
  const void *v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+60h] [rbp-58h]
  __int128 Buf1; // [rsp+68h] [rbp-50h] BYREF

  v19 = a1;
  v20 = a1;
  v5 = 0;
  PoolWithQuotaTag = 0LL;
  v7 = 0;
  v8 = 0;
  Buf1 = 0LL;
  v9 = 0;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  if ( a2 >= 0x20 )
  {
    v10 = *(_WORD *)(a1 + 4);
    a1 = 21327LL;
    if ( v10 == 21327 )
    {
      v9 = 1;
      *a3 = 1;
    }
  }
  if ( v9 )
  {
    if ( a2 < 0x20 )
    {
      v11 = 3622LL;
LABEL_7:
      v8 = -1073741808;
      EfspTraceLogAssert(a1, 5LL, v11, 3221225488LL);
      goto LABEL_71;
    }
    v12 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v11 = 3636LL;
      goto LABEL_7;
    }
    v12 = a2 - 16;
  }
  if ( v12 )
  {
    if ( (v12 & 0xF) != 0 )
    {
      v11 = 3655LL;
      goto LABEL_7;
    }
    PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v12, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v8 = -1073741670;
      goto LABEL_71;
    }
  }
  v13 = (const void *)(v20 + 16);
  a1 = v19;
  if ( v9 )
    a1 = v20 + 16;
  *(_DWORD *)a4 = *(_DWORD *)a1;
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 12) == v12 )
  {
    if ( v12 )
    {
      if ( v9 )
        v13 = (const void *)(v19 + 32);
      memmove(PoolWithQuotaTag, v13, v12);
    }
  }
  else
  {
    v8 = -1073741808;
    EfspTraceLogAssert(a1, 5LL, 3711LL, 3221225488LL);
  }
  if ( v8 >= 0 )
  {
    v14 = *(_DWORD *)(a4 + 4);
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        if ( v14 <= 3 )
          goto LABEL_36;
        if ( v14 != 4 )
        {
          if ( v14 - 5 > 5 )
          {
            v11 = 3848LL;
            goto LABEL_7;
          }
          goto LABEL_36;
        }
      }
      a1 = *(unsigned int *)(a4 + 8);
      if ( (a1 & 1) == 0 )
      {
        v7 = 1;
        goto LABEL_36;
      }
      v7 = 2;
      if ( v14 == 1 || (a1 & 2) != 0 )
LABEL_35:
        v7 = 3;
LABEL_36:
      if ( v7 == 3 )
      {
        if ( v12 < 0x38 )
        {
          v11 = 3866LL;
          goto LABEL_7;
        }
        v17 = (unsigned int)*PoolWithQuotaTag;
        a1 = v17 + 68;
        if ( v12 < (unsigned __int64)(v17 + 68) )
        {
          v11 = 3873LL;
          goto LABEL_7;
        }
        a1 = (__int64)PoolWithQuotaTag + v17 + 56;
        v5 = v17 + *(_DWORD *)a1 + 56;
        *(_QWORD *)(a4 + 24) = PoolWithQuotaTag;
        *(_QWORD *)(a4 + 16) = a1;
        goto LABEL_63;
      }
      if ( v7 == 1 )
      {
        if ( v12 < 0x38 )
        {
          v11 = 3891LL;
          goto LABEL_7;
        }
        v5 = *PoolWithQuotaTag + 56;
        *(_QWORD *)(a4 + 24) = PoolWithQuotaTag;
        goto LABEL_63;
      }
      if ( v7 != 2 )
      {
LABEL_63:
        if ( v5 )
        {
          if ( v5 > v12 || ((v5 + 15) & 0xFFFFFFF0) != v12 || v12 - v5 > 0x10 )
          {
            v11 = 3934LL;
            goto LABEL_7;
          }
          if ( memcmp(&Buf1, (char *)PoolWithQuotaTag + v5, v12 - v5) )
          {
            v11 = 3942LL;
            goto LABEL_7;
          }
        }
        *(_QWORD *)(a4 + 32) = PoolWithQuotaTag;
        PoolWithQuotaTag = 0LL;
        *(_DWORD *)(a4 + 40) = v12;
        *(_DWORD *)(a4 + 12) = v7;
        goto LABEL_71;
      }
LABEL_60:
      if ( v12 < 0xC )
      {
        v11 = 3905LL;
        goto LABEL_7;
      }
      v5 = *PoolWithQuotaTag;
      *(_QWORD *)(a4 + 16) = PoolWithQuotaTag;
      goto LABEL_63;
    }
    a1 = *(unsigned int *)(a4 + 8);
    v15 = *(_DWORD *)(a4 + 8) & 0xF77FFFFF;
    switch ( v15 )
    {
      case 1u:
        goto LABEL_35;
      case 2u:
        goto LABEL_36;
      case 3u:
        a1 = (unsigned int)-(a1 & 0x800000);
        v16 = -((_DWORD)a1 == 0);
        break;
      case 4u:
        a1 = (unsigned int)-(a1 & 0x8000000);
        v16 = -((_DWORD)a1 != 0);
        break;
      default:
        if ( v15 != -2147483646 )
        {
          if ( v15 == -2147483645 )
          {
            v7 = 2;
            goto LABEL_60;
          }
          if ( v15 != -2147483644 )
          {
            v11 = 3821LL;
            goto LABEL_7;
          }
        }
        goto LABEL_36;
    }
    v7 = v16 & 3;
    goto LABEL_36;
  }
LABEL_71:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v8;
}
