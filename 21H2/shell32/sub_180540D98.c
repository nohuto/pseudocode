/*
 * XREFs of sub_180540D98 @ 0x180540D98
 * Callers:
 *     sub_180540EB0 @ 0x180540EB0 (sub_180540EB0.c)
 * Callees:
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 *     sub_180524C28 @ 0x180524C28 (sub_180524C28.c)
 */

__int64 __fastcall sub_180540D98(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _QWORD *v7; // r8
  __int64 v8; // r10
  _DWORD *v9; // r11

  v2 = sub_180524C28(a2, dword_180634280);
  v6 = 0;
  if ( v2 )
  {
    *v4 = v5;
  }
  else
  {
    if ( sub_180524C28(v3, dword_1806743D8) )
      *v7 = v8 + 8;
    else
      v6 = -2147467262;
    if ( v6 == -2147467262 )
    {
      v6 = sub_180200BF4(v8 + 80, v9);
      if ( v6 == -2147467262 )
        return (unsigned int)-2147467262;
    }
  }
  return v6;
}
