/*
 * XREFs of ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x1800B30D8
 * Callers:
 *     ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B2FEC (-wIIDFromString@@YAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     HexStringToDword @ 0x1800B2F10 (HexStringToDword.c)
 */

__int64 __fastcall wUUIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  int v3; // r9d
  int v4; // edi
  __int16 v5; // r9
  __int16 v6; // r9
  __int16 v7; // r9
  __int16 v8; // r9
  __int16 v9; // r9
  __int16 v10; // r9
  _WORD *v12; // [rsp+30h] [rbp+10h] BYREF
  int v13; // [rsp+38h] [rbp+18h] BYREF

  v12 = a1;
  if ( !(unsigned int)HexStringToDword(&v12, a2, 8, 45) )
    return 0LL;
  v4 = v3 - 41;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, v3 - 41, v3) )
    return 0LL;
  a2->Data2 = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, v4, v5) )
    return 0LL;
  a2->Data3 = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, 0) )
    return 0LL;
  a2->Data4[0] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, 45) )
    return 0LL;
  a2->Data4[1] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, 0) )
    return 0LL;
  a2->Data4[2] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, v6) )
    return 0LL;
  a2->Data4[3] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, v7) )
    return 0LL;
  a2->Data4[4] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, v8) )
    return 0LL;
  a2->Data4[5] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, v9) )
    return 0LL;
  a2->Data4[6] = v13;
  if ( !(unsigned int)HexStringToDword(&v12, &v13, 2, v10) )
    return 0LL;
  a2->Data4[7] = v13;
  return 1LL;
}
