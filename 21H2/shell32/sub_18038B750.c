/*
 * XREFs of sub_18038B750 @ 0x18038B750
 * Callers:
 *     sub_180389C30 @ 0x180389C30 (sub_180389C30.c)
 *     sub_180389C50 @ 0x180389C50 (sub_180389C50.c)
 *     sub_18038A950 @ 0x18038A950 (sub_18038A950.c)
 * Callees:
 *     sub_1802BBF74 @ 0x1802BBF74 (sub_1802BBF74.c)
 */

__int64 __fastcall sub_18038B750(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  int v6; // eax
  __int64 v8; // [rsp+38h] [rbp+10h]

  LODWORD(v8) = a2;
  v5 = *(unsigned int *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 72) & 5) == 5 )
  {
    v6 = sub_1802BBF74(a2);
    v5 = *(unsigned int *)(a1 + 72);
    HIDWORD(v8) = v6;
    a2 = v8;
  }
  return sub_18053F714(*(_QWORD *)(a1 + 56), a2, v5, a3);
}
