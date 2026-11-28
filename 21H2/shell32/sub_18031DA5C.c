/*
 * XREFs of sub_18031DA5C @ 0x18031DA5C
 * Callers:
 *     sub_18031ABD0 @ 0x18031ABD0 (sub_18031ABD0.c)
 * Callees:
 *     sub_18031C894 @ 0x18031C894 (sub_18031C894.c)
 */

__int64 __fastcall sub_18031DA5C(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // r9d
  __int64 v8; // rdx

  result = sub_18031C894(a1);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 728) )
    {
      v8 = *(_QWORD *)(a1 + 680) - *a2;
      if ( !v8 )
        v8 = *(_QWORD *)(a1 + 688) - a2[1];
      LOBYTE(v7) = v8 != 0;
    }
    *a3 = v7;
  }
  return result;
}
