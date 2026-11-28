/*
 * XREFs of sub_18041B9CC @ 0x18041B9CC
 * Callers:
 *     sub_18041AB30 @ 0x18041AB30 (sub_18041AB30.c)
 * Callees:
 *     sub_1802EFC60 @ 0x1802EFC60 (sub_1802EFC60.c)
 */

bool __fastcall sub_18041B9CC(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rdi
  char v4; // bl
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    LODWORD(v3) = 0;
  }
  v4 = 1;
  if ( !(_DWORD)v3 || StrCSpnW(a2, ".") < (int)v3 || (_DWORD)v3 == 1 && (unsigned __int16)(*a2 - 8528) <= 0x3Fu )
    return 0;
  if ( (int)sub_1802EFC60((PMAPPING_SERVICE_INFO *)&qword_1807040B0, a2, &v6, 0LL, &v7) >= 0 )
    return (_DWORD)v6 != 0;
  return v4;
}
