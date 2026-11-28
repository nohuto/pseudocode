/*
 * XREFs of VerpCheckBlock16 @ 0x1800DE440
 * Callers:
 *     VerpQueryValue16 @ 0x1800DE4BC (VerpQueryValue16.c)
 * Callees:
 *     StringCchLengthA @ 0x1800DE3D8 (StringCchLengthA.c)
 */

const char *__fastcall VerpCheckBlock16(const char *a1, int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r11d
  unsigned int v5; // ecx
  __int64 v6; // rax
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 < 6 )
    return 0LL;
  if ( *(_WORD *)a1 < 6u )
    return 0LL;
  v3 = *(unsigned __int16 *)a1;
  if ( v3 > a2 )
    return 0LL;
  if ( StringCchLengthA(a1 + 4, *(unsigned __int16 *)a1 - 4LL, &pcchLength) < 0 )
    return 0LL;
  v5 = *((unsigned __int16 *)a1 + 1) + ((pcchLength + 8) & 0xFFFFFFFC);
  if ( v5 > v3 )
    return 0LL;
  v6 = (v5 + 3) & 0xFFFFFFFC;
  if ( (unsigned int)v6 >= v4 )
    v6 = v4;
  return &a1[v6];
}
