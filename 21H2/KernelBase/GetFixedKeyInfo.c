/*
 * XREFs of GetFixedKeyInfo @ 0x180002784
 * Callers:
 *     ValStateUpdate @ 0x18000246C (ValStateUpdate.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall GetFixedKeyInfo(
        void *a1,
        void *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7)
{
  int v7; // ebp
  int v8; // r15d
  unsigned int v9; // ebx
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-78h] BYREF
  _BYTE KeyInformation[20]; // [rsp+38h] [rbp-70h] BYREF
  int v16; // [rsp+4Ch] [rbp-5Ch]
  unsigned int v17; // [rsp+50h] [rbp-58h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  result = -1073741772;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a7 )
    *a7 = 0;
  if ( a1 )
  {
    result = NtQueryKey(a1, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    if ( result < 0 )
      return result;
    v7 = v16;
    v9 = v17;
  }
  if ( a2 )
  {
    result = NtQueryKey(a2, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    if ( result < 0 )
      return result;
    v8 = v16;
    if ( v17 > v9 )
      v9 = v17;
  }
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v8;
  if ( a7 )
    *a7 = v9;
  return result;
}
