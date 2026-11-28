/*
 * XREFs of RegQueryValueExA @ 0x180029CE0
 * Callers:
 *     QueryValueInternalA @ 0x180060090 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800602A4 (NullTerminateRegExpandSzString.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800AAE94 (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB018 (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002C290 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C7C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r15
  CHAR *v9; // rsi
  ULONG v10; // ebx
  int inited; // eax
  ULONG v12; // r14d
  unsigned __int64 v13; // r12
  ULONG UnicodeSize; // r12d
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  int v17; // eax
  HKEY *v18; // r14
  __int64 v19; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-88h]
  DWORD v25; // [rsp+34h] [rbp-84h] BYREF
  int v26; // [rsp+38h] [rbp-80h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  WCHAR *v29; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-68h] BYREF
  int v31; // [rsp+60h] [rbp-58h]
  WCHAR *v32; // [rsp+68h] [rbp-50h] BYREF
  __int64 v33; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HKEY v35; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v37; // [rsp+D8h] [rbp+20h]

  v37 = lpType;
  v35 = hKey;
  UnicodeString = 0LL;
  v25 = 0;
  Heap = 0LL;
  v29 = 0LL;
  BytesInMultiByteString[0] = 0;
  v32 = 0LL;
  v33 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v35, &v32, &v33);
  v24 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( lpcbData )
          v12 = *lpcbData;
        else
          v12 = 0;
        BytesInMultiByteString[1] = v12;
        LODWORD(Size) = v12;
        v26 = 0;
        v13 = (unsigned __int64)v35;
        if ( ((unsigned __int8)v35 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
          {
            v10 = RemoteRegQueryValueWrapper(v13 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v25, v9, &Size, &v26);
            v24 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_17;
            if ( v10 )
              goto LABEL_22;
            if ( v9 && (unsigned int)Size > v12 )
            {
LABEL_17:
              v10 = 13;
              v24 = 13;
              goto LABEL_58;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(v35, &UnicodeString, &v25, v9, &Size, &v26);
          v24 = v10;
        }
        if ( !v10 )
        {
LABEL_23:
          if ( (v9 || lpcbData) && (v25 - 1 <= 1 || v25 == 7) )
          {
            UnicodeSize = Size;
            v31 = Size;
            Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
            v29 = Heap;
            if ( !Heap )
            {
              v10 = 8;
              v24 = 8;
LABEL_49:
              LODWORD(Size) = BytesInMultiByteString[0];
              if ( v9
                && v12 > BytesInMultiByteString[0]
                && BytesInMultiByteString[0]
                && v9[BytesInMultiByteString[0] - 1] )
              {
                v9[BytesInMultiByteString[0]] = 0;
              }
              goto LABEL_54;
            }
            v26 = 0;
            v16 = (unsigned __int64)v35;
            if ( ((unsigned __int8)v35 & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
              {
                v10 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v25, Heap, &Size, &v26);
                v24 = v10;
              }
              else
              {
                v10 = v24;
              }
            }
            else
            {
              UnicodeString.Length += 2;
              v10 = LocalBaseRegQueryValue(v35, &UnicodeString, &v25, Heap, &Size, &v26);
              v24 = v10;
            }
            if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
            {
              if ( v10 )
              {
                BytesInMultiByteString[0] = Size;
LABEL_44:
                if ( !v10 && v9 )
                {
                  ResultSize = 0;
                  v17 = RtlUnicodeToMultiByteN(v9, v12, &ResultSize, Heap, UnicodeSize);
                  if ( v17 < 0 )
                  {
                    v10 = RtlNtStatusToDosError(v17);
                    v24 = v10;
                  }
                  BytesInMultiByteString[0] = ResultSize;
                }
                goto LABEL_49;
              }
              if ( (unsigned int)Size <= UnicodeSize )
              {
                RtlUnicodeToMultiByteSize(BytesInMultiByteString, Heap, Size);
                if ( lpcbData && BytesInMultiByteString[0] > v12 && v9 )
                {
                  v10 = 234;
                  v24 = 234;
                }
                goto LABEL_44;
              }
            }
            goto LABEL_17;
          }
LABEL_54:
          if ( lpType )
            *lpType = v25;
          if ( lpcbData )
            *lpcbData = Size;
          goto LABEL_58;
        }
LABEL_22:
        if ( v10 != 234 )
          goto LABEL_54;
        goto LABEL_23;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v24 = v10;
  }
LABEL_58:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v24;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v29 = v32;
  v18 = 0LL;
  if ( v32 )
    BaseRegCloseKeyInternal(&v29);
  v19 = v33;
  if ( v33 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v19 + 16);
      v22 = v21[1];
      if ( v19 != v22 || *(_QWORD *)v19 != *v21 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v22, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v24;
    }
  }
  return v10;
}
