/*
 * XREFs of sub_180054F50 @ 0x180054F50
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     sub_18005500C @ 0x18005500C (sub_18005500C.c)
 *     sub_180055050 @ 0x180055050 (sub_180055050.c)
 *     sub_1800550D8 @ 0x1800550D8 (sub_1800550D8.c)
 *     sub_180055174 @ 0x180055174 (sub_180055174.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 */

__int64 __fastcall sub_180054F50(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rax
  _QWORD *v8; // rbx

  v6 = 0;
  v7 = sub_180055174(a2, a3);
  v8 = (_QWORD *)v7;
  if ( v7 )
  {
    if ( (unsigned int)sub_1800550D8(v7) )
    {
      *(_QWORD *)(a1 + 208) = GetTickCount64();
      v6 = sub_180089A60(a1, *(unsigned int *)(v8[3] + 16LL), v8[1], 1LL);
      sub_180055050(a1 + 176);
    }
    sub_18005500C(v8);
  }
  SHCORE_187(a2, a3);
  return v6;
}
