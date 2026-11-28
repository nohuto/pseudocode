/*
 * XREFs of UpdateAttributeListEntry @ 0x1C017C25C
 * Callers:
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  _DWORD *v9; // rbx
  __int64 v12; // rcx
  char *v13; // rax
  int v14; // ecx
  char *v15; // rsi
  int v16; // r9d
  char *i; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  char *j; // rcx
  int v21; // [rsp+50h] [rbp-88h] BYREF
  char *v22; // [rsp+58h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-78h] BYREF
  _DWORD *v24; // [rsp+68h] [rbp-70h]
  char *v25; // [rsp+70h] [rbp-68h]
  __int64 *v26; // [rsp+78h] [rbp-60h]
  char *v27; // [rsp+80h] [rbp-58h]
  __int128 v28; // [rsp+88h] [rbp-50h] BYREF
  __int64 v29; // [rsp+98h] [rbp-40h]
  int v30; // [rsp+A0h] [rbp-38h]

  v9 = a3;
  v24 = a3;
  v26 = a5;
  v22 = 0LL;
  Bcb = 0LL;
  v21 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v12 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, (PVOID *)&v22, &v21, &Bcb, a8);
    v13 = v22;
    v14 = v21;
  }
  else
  {
    v13 = (char *)(v12 + *(unsigned __int16 *)(v12 + 20));
    v22 = v13;
    v14 = *(_DWORD *)(v12 + 16);
    v21 = v14;
  }
  v15 = &v13[v14];
  v27 = v15;
  if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
  {
    v25 = 0LL;
    for ( i = v22; ; i += *((unsigned __int16 *)i + 2) )
    {
      v25 = i;
      if ( i >= v15 )
        break;
      if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
      {
        if ( (unsigned int)((_DWORD)v15 - (_DWORD)i) < 0x1A )
          goto LABEL_31;
        v18 = *((unsigned __int16 *)i + 2);
        if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v18 < 0x1Au
          || i[7] != 26
          || ((2LL * (unsigned __int8)i[6] + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v19 = *((unsigned __int16 *)i + 2);
        if ( (unsigned __int16)v19 < 0x1Au || i[7] != 26 || 2 * (unsigned __int64)(unsigned __int8)i[6] + 26 > v19 )
          goto LABEL_31;
      }
    }
    if ( i != v15 )
    {
LABEL_31:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221557, v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18800036175LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221557LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221557LL);
    }
    v9 = v24;
  }
  for ( j = v22; ; j += *((unsigned __int16 *)j + 2) )
  {
    v24 = j;
    if ( j >= v15 )
      goto LABEL_34;
    if ( *((_WORD *)j + 12) == a4 && *((_DWORD *)j + 4) == *v9 )
      break;
  }
  if ( j >= v15 )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221598, v16, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D0003619ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221598LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221598LL);
  }
  v28 = *(_OWORD *)j;
  v29 = *((_QWORD *)j + 2);
  v30 = *((_DWORD *)j + 6);
  v29 = *v26;
  LOWORD(v30) = a6;
  if ( a7 )
    *((_QWORD *)&v28 + 1) = *a7;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)j - (_DWORD)v22, (char *)&v28, 0x1Cu, 0, 1, 0, 1, a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}
