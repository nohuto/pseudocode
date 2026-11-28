/*
 * XREFs of sub_1800669BC @ 0x1800669BC
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_18044EA40 @ 0x18044EA40 (sub_18044EA40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800669BC(__int64 a1, __int16 a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  __int64 result; // rax

  v2 = (2 * (a2 & 1)) | 1;
  if ( (a2 & 2) == 0 )
    v2 = 2 * (a2 & 1);
  v3 = *(_DWORD *)(a1 + 1032);
  result = v2;
  if ( (v3 & 0xC040000) != 0 )
  {
    result = v2;
    if ( (a2 & 0xF000) != 0x2000 )
    {
      if ( (a2 & 0xF000) != 0x3000 )
        return result;
      if ( (v3 & 0x4000000) != 0 )
        return v2 | 0x10;
    }
    return v2 | 8;
  }
  return result;
}
