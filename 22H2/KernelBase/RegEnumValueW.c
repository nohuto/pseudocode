/*
 * XREFs of RegEnumValueW @ 0x18002AC70
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003DE3C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     DeleteAllKeyValues @ 0x180064AC4 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x180078D80 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x180085B54 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010A0A0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002B170 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C7C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v10; // rsi
  PVOID Heap; // rdi
  LPBYTE v12; // r15
  LPDWORD v13; // r13
  LSTATUS v14; // ebx
  __int64 v15; // rcx
  DWORD v16; // r14d
  unsigned __int64 v17; // r12
  unsigned int v18; // edx
  DWORD v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int64 v22; // r12
  LSTATUS v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rdi
  _QWORD *v27; // rax
  __int64 v28; // rcx
  LSTATUS v30; // [rsp+40h] [rbp-78h]
  DWORD v31; // [rsp+44h] [rbp-74h] BYREF
  _DWORD v32[2]; // [rsp+48h] [rbp-70h] BYREF
  int v33; // [rsp+50h] [rbp-68h] BYREF
  PVOID v34; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 v35; // [rsp+60h] [rbp-58h] BYREF
  __int16 v36; // [rsp+62h] [rbp-56h]
  LPWSTR v37; // [rsp+68h] [rbp-50h]
  void *v38; // [rsp+70h] [rbp-48h] BYREF
  __int64 v39[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY v40; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v41; // [rsp+C8h] [rbp+10h]
  LPDWORD v42; // [rsp+D8h] [rbp+20h]

  v42 = lpcchValueName;
  v41 = dwIndex;
  v40 = hKey;
  v10 = 0LL;
  v38 = 0LL;
  Heap = 0LL;
  v39[0] = 0LL;
  if ( lpReserved )
    return 87;
  v12 = lpData;
  v13 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, &v40, &v38, v39);
  v30 = v14;
  if ( v14 )
    goto LABEL_52;
  v35 = 0;
  v15 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
  {
    LOWORD(v15) = 2 * v15;
    v36 = v15;
  }
  else
  {
    v36 = -2;
  }
  v37 = lpValueName;
  v32[0] = 0;
  v31 = 0;
  if ( v13 )
    v16 = *v13;
  else
    v16 = 0;
  v32[1] = v16;
  LODWORD(lpReserved) = v16;
  v17 = (unsigned __int64)v40;
  if ( ((unsigned __int8)v40 & 1) == 0 )
  {
    v14 = LocalBaseRegEnumValue(v40, v41, &v35, &v31, v12, &lpReserved, v32);
    v30 = v14;
LABEL_15:
    v18 = (unsigned int)lpReserved;
    goto LABEL_16;
  }
  if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
    goto LABEL_15;
  v33 = 0;
  v22 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
    && !(unsigned int)BaseRegGetVersion(v22, &v33)
    && (unsigned int)(v33 - 5) > 5 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
    v34 = Heap;
    if ( !Heap )
    {
      v14 = 8;
LABEL_51:
      v30 = v14;
LABEL_52:
      if ( Heap )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v14 = v30;
      }
      goto LABEL_54;
    }
    v23 = RemoteRegEnumValueWrapper(v22, v41, &v35, &v31, Heap, &lpReserved, v32);
    v30 = v23;
    if ( v23 && v23 != 234 )
    {
      v24 = (unsigned int)lpReserved;
LABEL_34:
      if ( !v23 )
      {
        if ( (v31 - 1 <= 1 || v31 == 7) && v24 >= 2 )
        {
          v24 -= 2;
          LODWORD(lpReserved) = v24;
        }
        if ( v24 > v16 )
          v30 = 13;
        else
          memcpy_0(v12, Heap, v24);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v14 = v30;
      goto LABEL_15;
    }
    v24 = (unsigned int)lpReserved;
    if ( (unsigned int)lpReserved <= 0x7FFF0000 )
      goto LABEL_34;
LABEL_50:
    v14 = 13;
    goto LABEL_51;
  }
  v14 = RemoteRegEnumValueWrapper(v22, v41, &v35, &v31, v12, &lpReserved, v32);
  v30 = v14;
  if ( !v14 || v14 == 234 )
  {
    v18 = (unsigned int)lpReserved;
    if ( (unsigned int)lpReserved > 0x7FFF0000 )
      goto LABEL_50;
  }
  else
  {
    v18 = (unsigned int)lpReserved;
  }
  if ( v14 )
  {
LABEL_64:
    v19 = v31;
    goto LABEL_65;
  }
  if ( v12 && v18 > v16 )
    goto LABEL_50;
LABEL_16:
  if ( v14 || !v12 )
    goto LABEL_64;
  v19 = v31;
  if ( (v31 - 1 <= 1 || v31 == 7) && v18 > 2 )
  {
    v20 = v18 >> 1;
    if ( *(_WORD *)&v12[2 * (unsigned int)(v20 - 1)] )
    {
      if ( (unsigned __int64)v18 + 2 <= v16 )
        *(_WORD *)&v12[2 * v20] = 0;
    }
  }
LABEL_65:
  if ( v35 >= 2u )
    *v42 = (v35 >> 1) - 1;
  if ( v13 )
    *v13 = v18;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_52;
  *lpType = v19;
LABEL_54:
  v34 = v38;
  if ( v38 )
    BaseRegCloseKeyInternal(&v34);
  v25 = v39[0];
  if ( v39[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v27 = *(_QWORD **)(v25 + 16);
      v28 = v27[1];
      if ( v25 != v28 || *(_QWORD *)v25 != *v27 )
      {
        v10 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = RemoveUnitFromList(v28, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v30;
    }
  }
  return v14;
}
