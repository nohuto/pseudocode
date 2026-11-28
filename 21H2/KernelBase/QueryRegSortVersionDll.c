/*
 * XREFs of QueryRegSortVersionDll @ 0x1800379E0
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x1800365E0 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x1800517D0 (SortFindString.c)
 * Callees:
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x180037D2C (OpenSortingKey.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, char *a2, unsigned int a3)
{
  WCHAR *v3; // rbp
  HANDLE v7; // rcx
  char *v8; // r8
  _BOOL8 result; // rax
  _QWORD v10[2]; // [rsp+50h] [rbp+0h] BYREF

  v3 = (WCHAR *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL);
  result = 0;
  if ( (unsigned int)OpenSortingKey() )
  {
    if ( !(unsigned int)NlsConvertIntegerToString(*(unsigned int *)(a1 + 4), 16LL, 8LL, v3 + 8, 260) )
    {
      v7 = hSortingKey;
      *(_QWORD *)v3 = v3 + 272;
      *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
      if ( !(unsigned int)QueryRegValue(
                            v7,
                            v3 + 8,
                            (void **)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL),
                            0x214u,
                            1,
                            0LL) )
      {
        v8 = (char *)(*(_QWORD *)v3 + *(unsigned int *)(*(_QWORD *)v3 + 8LL));
        if ( *(_WORD *)v8 )
        {
          if ( !a2 || !a3 || (int)StringCchCopyW(a2, a3, v8) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
