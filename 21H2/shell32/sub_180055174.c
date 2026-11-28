/*
 * XREFs of sub_180055174 @ 0x180055174
 * Callers:
 *     SHChangeNotification_Lock @ 0x18004FB90 (SHChangeNotification_Lock.c)
 *     sub_180054F50 @ 0x180054F50 (sub_180054F50.c)
 * Callees:
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 */

_QWORD *__fastcall sub_180055174(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax

  v2 = 0LL;
  v3 = SHCORE_183(a1, a2, 0LL);
  v4 = v3;
  if ( v3 )
  {
    if ( (unsigned int)sub_18008CD54(v3) && (v5 = LocalAlloc(0x40u, 0x20uLL), (v2 = v5) != 0LL) )
    {
      *(_DWORD *)v5 = -1161905474;
      v5[3] = v4;
      if ( *(_DWORD *)(v4 + 24) )
        v5[1] = v4 + *(unsigned int *)(v4 + 24);
      if ( *(_DWORD *)(v4 + 28) )
        v5[2] = v4 + *(unsigned int *)(v4 + 28);
    }
    else
    {
      SHCORE_186(v4);
    }
  }
  return v2;
}
