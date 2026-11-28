/*
 * XREFs of RegQueryInfoKeyW @ 0x1800299A0
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180036904 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007BFB0 (SHRegQueryInfoUSKeyW.c)
 *     RemoveExtensionProgIds @ 0x1800851D0 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x1800856C4 (DeletePackageFullName.c)
 *     DuplicateKey @ 0x180085B64 (DuplicateKey.c)
 *     TelpReadUsersPolicySetting @ 0x18011AA24 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002C974 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB94 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C8C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS InfoKey; // edi
  LPDWORD v15; // r12
  unsigned int *v16; // r14
  LPDWORD v17; // r13
  unsigned __int64 v18; // r15
  HKEY *v19; // r14
  __int64 v20; // rsi
  DWORD v22; // eax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  LSTATUS v26; // [rsp+50h] [rbp-98h]
  unsigned int v27; // [rsp+54h] [rbp-94h] BYREF
  DWORD v28; // [rsp+58h] [rbp-90h] BYREF
  DWORD v29; // [rsp+5Ch] [rbp-8Ch] BYREF
  unsigned int v30; // [rsp+60h] [rbp-88h] BYREF
  DWORD v31; // [rsp+64h] [rbp-84h] BYREF
  DWORD v32; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v33; // [rsp+70h] [rbp-78h] BYREF
  struct _FILETIME v34; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int16 v35; // [rsp+80h] [rbp-68h] BYREF
  __int16 v36; // [rsp+82h] [rbp-66h]
  LPWSTR v37; // [rsp+88h] [rbp-60h]
  __int64 v38; // [rsp+90h] [rbp-58h] BYREF
  __int64 v39; // [rsp+98h] [rbp-50h] BYREF
  __int64 v40[9]; // [rsp+A0h] [rbp-48h] BYREF
  HKEY v41; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v42; // [rsp+100h] [rbp+18h]
  DWORD v43; // [rsp+108h] [rbp+20h] BYREF

  v42 = lpcchClass;
  v41 = hKey;
  v31 = 0;
  v28 = 0;
  v32 = 0;
  v43 = 0;
  v29 = 0;
  v34 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v27 = 0;
  v30 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &v41, &v38, &v39);
  v26 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = lpcbMaxClassLen;
    v16 = (unsigned int *)((unsigned __int64)&v27 & -(__int64)(lpcbMaxClassLen != 0LL));
    v17 = lpcbSecurityDescriptor;
    v35 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v36 = 2 * *(_WORD *)lpcchClass;
      v37 = lpClass;
    }
    else
    {
      v36 = 0;
      v37 = 0LL;
    }
    v18 = (unsigned __int64)v41;
    if ( ((unsigned __int8)v41 & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  (_DWORD)v41,
                  (unsigned int)&v35,
                  (unsigned int)&v31,
                  (unsigned int)&v28,
                  (unsigned __int64)&v27 & -(__int64)(lpcbMaxClassLen != 0LL),
                  (__int64)&v32,
                  (__int64)&v43,
                  (__int64)&v29,
                  (unsigned __int64)&v30 & -(__int64)(lpcbSecurityDescriptor != 0LL),
                  (__int64)&v34);
      v26 = InfoKey;
LABEL_11:
      v28 >>= 1;
      if ( v16 )
        v27 >>= 1;
      v43 >>= 1;
      if ( lpcchClass )
      {
        if ( v35 )
        {
          if ( (v35 & 0xFFFE) != 0 )
            v22 = (v35 >> 1) - 1;
          else
            v22 = 0;
          *lpcchClass = v22;
        }
        else
        {
          *lpcchClass = 0;
        }
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v31;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v28;
      if ( v15 )
        *v15 = v27;
      if ( lpcValues )
        *lpcValues = v32;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v43;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v29;
      if ( v17 )
        *v17 = v30;
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = v34;
      goto LABEL_30;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent((unsigned __int64)&v30 & -(__int64)(lpcbSecurityDescriptor != 0LL)) )
      goto LABEL_11;
    v16 = &v27;
    v33 = &v27;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v18 & 0xFFFFFFFFFFFFFFFEuLL,
                &v35,
                &v31,
                &v28,
                &v27,
                &v32,
                &v43,
                &v29,
                &v30,
                &v34);
    v26 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v28 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v27 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v43 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v29 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v30 <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        LODWORD(v33) = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v18 & 0xFFFFFFFFFFFFFFFEuLL, &v33)
            && (unsigned int)((_DWORD)v33 - 5) > 5 )
          {
            v43 *= 2;
            v29 *= 2;
          }
        }
      }
      goto LABEL_11;
    }
    InfoKey = 13;
    v26 = 13;
  }
LABEL_30:
  v40[0] = v38;
  v19 = 0LL;
  if ( v38 )
    BaseRegCloseKeyInternal(v40);
  v20 = v39;
  if ( v39 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v20 + 16);
      v25 = v24[1];
      if ( v20 != v25 || *(_QWORD *)v20 != *v24 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v25, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      return v26;
    }
  }
  return InfoKey;
}
