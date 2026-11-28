/*
 * XREFs of RegCreateKeyExInternalA @ 0x180064F40
 * Callers:
 *     RegCreateKeyExA @ 0x180064EE0 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x1800FD5F0 (RegSetKeyValueA.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x18002A638 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180066F10 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  _QWORD *v11; // r15
  unsigned int Key; // edi
  __int64 v13; // rcx
  PVOID *v14; // rsi
  __int64 v15; // r14
  int inited; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  char v20; // al
  unsigned int v21; // ecx
  unsigned int v22; // [rsp+50h] [rbp-98h]
  int v23; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-88h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-78h] BYREF
  _BYTE *v26; // [rsp+80h] [rbp-68h]
  PVOID v27; // [rsp+88h] [rbp-60h] BYREF
  HKEY v28; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v30[40]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v31; // [rsp+F0h] [rbp+8h] BYREF

  v31 = (__int64)a1;
  v28 = 0LL;
  v27 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v11 = a8;
    if ( a8 )
    {
      Key = MapPredefinedHandleInternal(a1, (HKEY *)&v31, &v28, &v27);
      v22 = Key;
      if ( Key )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v28, v27);
        return Key;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        Key = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          Key = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v13 = a7;
      if ( !a7 )
      {
        v14 = 0LL;
        v26 = 0LL;
LABEL_13:
        v15 = v31;
        if ( (v31 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
          {
            v23 = 0;
            v19 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18)
              || (unsigned int)BaseRegGetVersion(v19, &v23)
              || (v20 = 1, v23 != 6) )
            {
              v20 = 0;
            }
            v21 = a6 & 0xFFFFFCFF;
            if ( v20 )
              v21 = a6;
            Key = BaseRegCreateKey(v19, &Destination, &UnicodeString, a5, v21, v14, v11, a9);
            v22 = Key;
            if ( !Key )
              *v11 |= 1uLL;
          }
        }
        else
        {
          Key = LocalBaseRegCreateKey(v31, (__int64)&Destination);
          v22 = Key;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v14 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14[1]);
          Key = v22;
        }
        goto LABEL_17;
      }
      v14 = (PVOID *)v30;
      v26 = v30;
      Key = MapSAToRpcSA(a7, v30);
      v22 = Key;
      if ( !Key )
        goto LABEL_13;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
