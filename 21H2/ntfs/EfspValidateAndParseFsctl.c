/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C028A06C
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0287810 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C02878C0 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_978028857__private_IsEnabledDeviceUsage @ 0x1C00365DC (Feature_978028857__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(unsigned __int64 a1, unsigned int a2, _BYTE *a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  unsigned int *PoolWithQuotaTag; // r15
  int v7; // r12d
  int v8; // edi
  char v9; // bl
  __int64 v10; // r8
  unsigned int v11; // r14d
  const void *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // r12d
  unsigned __int64 v16; // rdx
  int v17; // r8d
  unsigned int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // rdx
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v22; // rdx
  unsigned int v24; // [rsp+24h] [rbp-94h]
  unsigned __int64 v25; // [rsp+58h] [rbp-60h]
  __int128 Buf1; // [rsp+60h] [rbp-58h] BYREF

  v5 = a1;
  v25 = a1;
  v24 = 0;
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
    a1 = 21327LL;
    if ( *(_WORD *)(v5 + 4) == 21327 )
    {
      v9 = 1;
      *a3 = 1;
    }
  }
  if ( v9 )
  {
    if ( a2 < 0x20 )
    {
      v10 = 3624LL;
LABEL_7:
      v8 = -1073741808;
      EfspTraceLogAssert(a1, 5LL, v10, 3221225488LL);
      goto LABEL_86;
    }
    v11 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v10 = 3638LL;
      goto LABEL_7;
    }
    v11 = a2 - 16;
  }
  if ( v11 )
  {
    if ( (v11 & 0xF) != 0 )
    {
      v10 = 3657LL;
      goto LABEL_7;
    }
    PoolWithQuotaTag = (unsigned int *)ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v11, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v8 = -1073741670;
      goto LABEL_86;
    }
  }
  v12 = (const void *)(v25 + 16);
  a1 = v5;
  if ( v9 )
    a1 = v25 + 16;
  *(_DWORD *)a4 = *(_DWORD *)a1;
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 12) == v11 )
  {
    if ( v11 )
    {
      if ( v9 )
        v12 = (const void *)(v5 + 32);
      memmove(PoolWithQuotaTag, v12, v11);
    }
  }
  else
  {
    v8 = -1073741808;
    EfspTraceLogAssert(a1, 5LL, 3713LL, 3221225488LL);
  }
  if ( v8 >= 0 )
  {
    v13 = *(_DWORD *)(a4 + 4);
    if ( v13 )
    {
      if ( v13 == 1 )
      {
LABEL_32:
        a1 = *(unsigned int *)(a4 + 8);
        if ( (a1 & 1) == 0 )
        {
          v7 = 1;
          goto LABEL_36;
        }
        v7 = 2;
        if ( v13 != 1 && (a1 & 2) == 0 )
          goto LABEL_36;
        goto LABEL_35;
      }
      if ( v13 > 3 )
      {
        if ( v13 != 4 )
        {
          if ( v13 - 5 > 5 )
          {
            v10 = 3850LL;
            goto LABEL_7;
          }
          goto LABEL_36;
        }
        goto LABEL_32;
      }
LABEL_36:
      if ( v7 == 3 )
      {
        if ( v11 < 0x38 )
        {
          v10 = 3868LL;
          goto LABEL_7;
        }
        if ( (unsigned int)Feature_978028857__private_IsEnabledDeviceUsage() )
        {
          if ( v11 < 0x44 || (v16 = *PoolWithQuotaTag, (unsigned int)v16 > 0x408) || (a1 = v11 - 68LL, v16 > a1) )
          {
            v10 = 3880LL;
            goto LABEL_7;
          }
          v17 = v16 + 56;
          a1 = (unsigned __int64)PoolWithQuotaTag + (unsigned int)(v16 + 56);
          v18 = *(_DWORD *)a1;
          if ( *(_DWORD *)a1 < 8u || v18 > v11 - v17 )
          {
            v10 = 3890LL;
            goto LABEL_7;
          }
          v19 = v18 + v17;
        }
        else
        {
          v20 = *PoolWithQuotaTag;
          a1 = v20 + 68;
          if ( v11 < (unsigned __int64)(v20 + 68) )
          {
            v10 = 3897LL;
            goto LABEL_7;
          }
          a1 = (unsigned __int64)PoolWithQuotaTag + v20 + 56;
          v19 = v20 + *(_DWORD *)a1 + 56;
        }
        v24 = v19;
        *(_QWORD *)(a4 + 24) = PoolWithQuotaTag;
        *(_QWORD *)(a4 + 16) = a1;
LABEL_65:
        a1 = v24;
LABEL_66:
        if ( (_DWORD)a1 )
        {
          if ( (unsigned int)a1 > v11 || (((_DWORD)a1 + 15) & 0xFFFFFFF0) != v11 || v11 - (unsigned int)a1 > 0x10 )
          {
            v10 = 3970LL;
            goto LABEL_7;
          }
          if ( memcmp(&Buf1, (char *)PoolWithQuotaTag + (unsigned int)a1, v11 - (unsigned int)a1) )
          {
            v10 = 3978LL;
            goto LABEL_7;
          }
        }
        *(_QWORD *)(a4 + 32) = PoolWithQuotaTag;
        PoolWithQuotaTag = 0LL;
        *(_DWORD *)(a4 + 40) = v11;
        *(_DWORD *)(a4 + 12) = v7;
        goto LABEL_86;
      }
      if ( v7 == 1 )
      {
        if ( v11 < 0x38 )
        {
          v10 = 3917LL;
          goto LABEL_7;
        }
        IsEnabledDeviceUsage = Feature_978028857__private_IsEnabledDeviceUsage();
        a1 = (unsigned __int64)PoolWithQuotaTag;
        v22 = *PoolWithQuotaTag;
        if ( IsEnabledDeviceUsage )
        {
          if ( (unsigned int)v22 > 0x408 || (a1 = v11 - 56LL, v22 > a1) )
          {
            v10 = 3927LL;
            goto LABEL_7;
          }
        }
        a1 = (unsigned int)(v22 + 56);
        *(_QWORD *)(a4 + 24) = PoolWithQuotaTag;
        goto LABEL_66;
      }
      if ( v7 != 2 )
        goto LABEL_65;
LABEL_81:
      if ( v11 < 0xC )
      {
        v10 = 3941LL;
        goto LABEL_7;
      }
      a1 = *PoolWithQuotaTag;
      *(_QWORD *)(a4 + 16) = PoolWithQuotaTag;
      goto LABEL_66;
    }
    a1 = *(unsigned int *)(a4 + 8);
    v14 = *(_DWORD *)(a4 + 8) & 0xF77FFFFF;
    switch ( v14 )
    {
      case 1u:
LABEL_35:
        v7 = 3;
        goto LABEL_36;
      case 2u:
        goto LABEL_36;
      case 3u:
        a1 = (unsigned int)-(a1 & 0x800000);
        v15 = -((_DWORD)a1 == 0);
        break;
      case 4u:
        a1 = (unsigned int)-(a1 & 0x8000000);
        v15 = -((_DWORD)a1 != 0);
        break;
      default:
        if ( v14 != -2147483646 )
        {
          if ( v14 == -2147483645 )
          {
            v7 = 2;
            goto LABEL_81;
          }
          if ( v14 != -2147483644 )
          {
            v10 = 3823LL;
            goto LABEL_7;
          }
        }
        goto LABEL_36;
    }
    v7 = v15 & 3;
    goto LABEL_36;
  }
LABEL_86:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v8;
}
