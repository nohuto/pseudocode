/*
 * XREFs of sub_1803B2BCC @ 0x1803B2BCC
 * Callers:
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 *     sub_1803B51F4 @ 0x1803B51F4 (sub_1803B51F4.c)
 *     sub_1803B7D8C @ 0x1803B7D8C (sub_1803B7D8C.c)
 * Callees:
 *     sub_1803B1A50 @ 0x1803B1A50 (sub_1803B1A50.c)
 */

bool __fastcall sub_1803B2BCC(__int64 a1, const WCHAR *a2)
{
  char v2; // bl
  _QWORD *v3; // rsi
  __int64 v5; // rdi
  LPCWCH v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 12) )
  {
    v7 = a2;
    return (int)sub_1803B1A50((_QWORD *)(a1 + 24), (__int64)a2, &v7, &v8) >= 0;
  }
  else
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v5), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= v3[1] )
          return v2;
      }
      return 1;
    }
  }
  return v2;
}
