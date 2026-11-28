/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0190C00
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0193AE0 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0194958 (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // r14d
  int Attribute; // ebx
  const UNICODE_STRING *v9; // r12
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // r15d
  __int64 v17; // r8
  __int64 v18; // r14
  __int64 v19; // r8
  int v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 *v24; // [rsp+68h] [rbp-A0h]
  __int64 v25[11]; // [rsp+70h] [rbp-98h] BYREF
  int v26; // [rsp+120h] [rbp+18h]

  v4 = a4;
  v23 = 0LL;
  v22 = 0LL;
  Attribute = -1073741823;
  memset(v25, 0, sizeof(v25));
  v9 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v9 = (const UNICODE_STRING *)&NtfsCorruptName;
  v10 = (__int64 *)(a2 + 176);
  if ( !a3 )
    v10 = (__int64 *)(a2 + 184);
  v24 = v10;
  v26 = v4;
  v12 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v4, 0);
  v23 = v12;
  if ( !v12 )
    goto LABEL_42;
  NtfsInitializeDirectory(a1, (_QWORD *)v12, 0LL, 0, &v22);
  if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    v18 = v22;
    NtfsUpdateScbFromAttribute(a1, v22, v25[0], v13);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v18 + 264), v18, (struct _CC_FILE_SIZES *)(v18 + 24));
    if ( Attribute < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Attribute < 0xFFFFFFED
        && Attribute != -1073741802
        && (unsigned int)(Attribute + 2147483643) > 1
        && Attribute != -1073741608 )
      {
        v19 = 4391764LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v19);
        goto LABEL_42;
      }
      goto LABEL_42;
    }
  }
  NtfsCleanupAttributeContext(v11, v25);
  memset(v25, 0, sizeof(v25));
  v14 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v26, 0);
  if ( !v14 )
    goto LABEL_42;
  if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 128, v9, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    if ( a4 )
    {
      LOBYTE(v15) = a3;
      v16 = NtfsCalcCorruptLogSize(a2, v15);
      if ( v16 )
      {
        Attribute = NtOfsCreateAttributeEx(a1, 0, 1, (__int64)v10);
        if ( Attribute < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Attribute < 0xFFFFFFED
            && Attribute != -1073741802
            && (unsigned int)(Attribute + 2147483643) > 1
            && Attribute != -1073741608 )
          {
            v19 = 4391862LL;
            goto LABEL_25;
          }
        }
        else
        {
          NtfsResizeCorruptLog(a1, *v10, v16);
        }
        goto LABEL_42;
      }
      Attribute = -1073739765;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v17 = 4391876LL;
    }
    else
    {
      Attribute = -1073741275;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v17 = 4391885LL;
    }
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v17);
    goto LABEL_42;
  }
  v21 = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)v10);
  if ( v21 >= 0 )
  {
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v17 = 4391833LL;
    goto LABEL_16;
  }
  Attribute = v21;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v21 < 0xFFFFFFED
    && v21 != -1073741802
    && (unsigned int)(v21 + 2147483643) > 1
    && v21 != -1073741608 )
  {
    v19 = 4391828LL;
    goto LABEL_25;
  }
LABEL_42:
  NtfsCleanupAttributeContext(v11, v25);
  if ( Attribute < 0 && *v10 )
  {
    NtfsDecrementCloseCounts(a1, *v10, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v10, 1, 0);
    *v10 = 0LL;
  }
  if ( v22 )
  {
    NtfsDeleteInternalAttributeStream(a1, v22, 1, 0);
  }
  else if ( v23 )
  {
    NtfsTeardownStructures(a1, v23, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
