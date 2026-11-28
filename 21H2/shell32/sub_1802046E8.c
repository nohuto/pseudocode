/*
 * XREFs of sub_1802046E8 @ 0x1802046E8
 * Callers:
 *     sub_180204738 @ 0x180204738 (sub_180204738.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802046E8(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  int v4; // r8d
  _DWORD *i; // r9

  v2 = 0;
  if ( a2 <= 8 && (v3 = 300LL, _bittest64(&v3, a2)) )
  {
    return (unsigned int)a2;
  }
  else
  {
    v4 = 0;
    for ( i = &unk_18064EE24; a2 != *i; i += 2 )
    {
      if ( (unsigned int)++v4 >= 0x10 )
        return v2;
    }
    return *((unsigned int *)&unk_18064EE20 + 2 * v4);
  }
}
