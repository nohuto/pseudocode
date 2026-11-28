/*
 * XREFs of sub_18038A3C0 @ 0x18038A3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_18038A3C0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = 0x4834C9F2D27524A8LL - *a2;
  if ( *a2 == 0x4834C9F2D27524A8LL )
    v4 = 0x374FFD8988DF06A1LL - a2[1];
  if ( v4 )
  {
    v5 = 0x4D1745C8893C63D1LL - *a2;
    if ( *a2 == 0x4D1745C8893C63D1LL )
      v5 = 0x65E31BE73B2219BELL - a2[1];
    if ( !v5 && (int)sub_18057C628(&v7) >= 0 )
      *a3 = 131074;
  }
  else
  {
    *a3 = 1;
  }
  return 0LL;
}
