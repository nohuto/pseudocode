/*
 * XREFs of RegOpenKeyExInternalA @ 0x180028610
 * Callers:
 *     RegOpenKeyExA @ 0x1800285E0 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x18005FF20 (RegGetValueA.c)
 *     common_GetAcceptLanguages @ 0x180071AEC (common_GetAcceptLanguages.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E7F44 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800FD0D0 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18002C370 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C7C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY hKey,
        PCSZ Source,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  const CHAR *v8; // r14
  _QWORD *v10; // r15
  ULONG v11; // edi
  unsigned __int64 v12; // rsi
  HKEY *v13; // r14
  HKEY *v14; // rsi
  HKEY *v16; // rax
  HKEY *v17; // rcx
  LSTATUS result; // eax
  unsigned __int64 v19; // rsi
  bool v20; // al
  __int64 v21; // r9
  char v22; // [rsp+30h] [rbp-58h] BYREF
  ULONG v23; // [rsp+34h] [rbp-54h]
  int v24; // [rsp+38h] [rbp-50h] BYREF
  HKEY *v25; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-40h] BYREF
  __int64 v27; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-30h] BYREF
  HKEY v29; // [rsp+90h] [rbp+8h] BYREF

  v29 = hKey;
  v8 = Source;
  v26 = 0LL;
  v25 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  if ( !Source )
  {
    v22 = 0;
    v8 = &v22;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v8 && *v8 )
  {
    if ( v8 )
    {
      v11 = MapPredefinedHandleInternal(hKey, &v29, &v26, &v25);
      v23 = v11;
      if ( !v11 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v8) )
        {
          Destination.Length += 2;
          v12 = (unsigned __int64)v29;
          if ( ((unsigned __int8)v29 & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              v24 = 0;
              v19 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
              v20 = (unsigned __int8)IsBaseRegCloseKeyPresent()
                 && !(unsigned int)BaseRegGetVersion(v19, &v24)
                 && v24 == 6;
              v21 = a4 & 0xFFFFFCFF;
              if ( v20 )
                v21 = a4;
              v11 = BaseRegOpenKey(v19, &Destination, a3, v21, v10);
              v23 = v11;
              if ( !v11 )
                *v10 |= 1uLL;
            }
          }
          else
          {
            v11 = LocalBaseRegOpenKey((_DWORD)v29, (unsigned int)&Destination, a3, a4, (__int64)v10, a6);
            v23 = v11;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v11 = RtlNtStatusToDosError(-1073741801);
          v23 = v11;
        }
      }
      goto LABEL_17;
    }
    v11 = 1010;
    goto LABEL_33;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
    goto LABEL_31;
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v11 = MapPredefinedHandleInternal(hKey, 0LL, &v26, &v25);
  v23 = v11;
  if ( !v11 )
  {
LABEL_31:
    *v10 = hKey;
    v11 = 0;
LABEL_33:
    v23 = v11;
  }
LABEL_17:
  v27 = v26;
  v13 = 0LL;
  if ( v26 )
    BaseRegCloseKeyInternal(&v27);
  v14 = v25;
  if ( v25 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v14 + 2))-- == 1 )
    {
      v16 = (HKEY *)v14[2];
      v17 = (HKEY *)v16[1];
      if ( v14 != v17 || *v14 != *v16 )
      {
        v13 = v25;
        *((_QWORD *)v14[2] + 1) = RemoveUnitFromList(v17, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v13 )
    {
      RegCloseKey(*v13);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      return v23;
    }
  }
  return v11;
}
