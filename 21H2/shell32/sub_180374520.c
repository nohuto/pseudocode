/*
 * XREFs of sub_180374520 @ 0x180374520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_180374520(__int64 a1)
{
  BOOL v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  v1 = sub_1800ABDEC(a1);
  v3 = 0;
  if ( v1 )
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x10;
  return v3;
}
