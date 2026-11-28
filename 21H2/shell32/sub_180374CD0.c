/*
 * XREFs of sub_180374CD0 @ 0x180374CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_180374CD0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  if ( sub_1800ABDEC(a1) && (v2 = *(_QWORD *)(v1 + 576), (*(_BYTE *)(v2 + 32) & 1) != 0) )
    return *(_DWORD *)(v2 + 48) & 0x10000000;
  else
    return sub_180375860();
}
