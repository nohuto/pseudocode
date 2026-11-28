/*
 * XREFs of sub_18058A7E4 @ 0x18058A7E4
 * Callers:
 *     sub_1805899B0 @ 0x1805899B0 (sub_1805899B0.c)
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 * Callees:
 *     sub_1800550B0 @ 0x1800550B0 (sub_1800550B0.c)
 *     sub_18058AFF0 @ 0x18058AFF0 (sub_18058AFF0.c)
 *     sub_18058D3E0 @ 0x18058D3E0 (sub_18058D3E0.c)
 *     sub_18058D3FC @ 0x18058D3FC (sub_18058D3FC.c)
 */

__int64 __fastcall sub_18058A7E4(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v4; // esi
  unsigned __int64 dwLowDateTime; // rdi
  int v6; // eax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME v13; // [rsp+48h] [rbp+10h]

  v2 = 0;
  v4 = sub_18058D3E0(a1 + 16, &SystemTimeAsFileTime);
  if ( v4 >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime < 0x493E0 )
      return (unsigned int)sub_18058AFF0(a1, SystemTimeAsFileTime.dwLowDateTime);
    v6 = sub_18058D3FC(v3, &SystemTimeAsFileTime);
    v7 = (unsigned __int64)SystemTimeAsFileTime;
    if ( v6 < 0 )
      v7 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = 0LL;
    v13 = SystemTimeAsFileTime;
    v9 = (unsigned __int64)SystemTimeAsFileTime;
    SystemTimeAsFileTime = 0LL;
    if ( *(_QWORD *)&v13 > v7 )
    {
      v4 = sub_1800550B0(v9, v7, (__int64 *)&SystemTimeAsFileTime);
      if ( v4 < 0 )
        v8 = (unsigned __int64)SystemTimeAsFileTime;
      else
        v8 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    }
    v10 = 10;
    if ( v4 >= 0 )
    {
      if ( dwLowDateTime <= v8 )
        return v10;
      if ( v8 <= 0xFFFFFFFF && (unsigned int)dwLowDateTime >= (unsigned int)v8 )
        return (unsigned int)sub_18058AFF0(a1, (unsigned int)(dwLowDateTime - v8));
    }
  }
  return v2;
}
