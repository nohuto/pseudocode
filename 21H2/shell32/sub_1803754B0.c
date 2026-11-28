/*
 * XREFs of sub_1803754B0 @ 0x1803754B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_1803754B0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  int v3; // r8d

  result = sub_1800ABDEC(a1);
  if ( (_DWORD)result )
  {
    result = *(_QWORD *)(v2 + 576);
    *(_DWORD *)(result + 136) = v3;
  }
  return result;
}
