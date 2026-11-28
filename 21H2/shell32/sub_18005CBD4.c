/*
 * XREFs of sub_18005CBD4 @ 0x18005CBD4
 * Callers:
 *     sub_18001EAF0 @ 0x18001EAF0 (sub_18001EAF0.c)
 *     sub_18005CB70 @ 0x18005CB70 (sub_18005CB70.c)
 *     sub_180253200 @ 0x180253200 (sub_180253200.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_18005CBD4(int *a1, _QWORD *a2)
{
  int v2; // edi
  int v3; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v2 = *a1;
  v3 = 0;
  if ( *a1 <= 0 )
    return 0LL;
  while ( 1 )
  {
    v7 = (_QWORD *)sub_180040E20((__int64)a1, v3);
    v8 = *a2 - *v7;
    if ( !v8 )
      v8 = a2[1] - v7[1];
    if ( !v8 )
      break;
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return 1LL;
}
