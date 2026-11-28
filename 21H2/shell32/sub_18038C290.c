/*
 * XREFs of sub_18038C290 @ 0x18038C290
 * Callers:
 *     sub_18038A1C8 @ 0x18038A1C8 (sub_18038A1C8.c)
 *     sub_18038B080 @ 0x18038B080 (sub_18038B080.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18038C290(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  bool result; // al
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rax

  result = 0;
  v5 = 0LL;
  do
  {
    if ( (_DWORD)v5 )
      break;
    v6 = *(_QWORD **)(a2 + 8 * v5);
    v7 = *v6 - *a4;
    if ( *v6 == *a4 )
      v7 = v6[1] - a4[1];
    result = v7 == 0;
    v5 = 1LL;
  }
  while ( !result );
  return result;
}
