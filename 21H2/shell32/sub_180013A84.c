/*
 * XREFs of sub_180013A84 @ 0x180013A84
 * Callers:
 *     sub_180013860 @ 0x180013860 (sub_180013860.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180013A84(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax

  v2 = (_QWORD *)sub_1800B8AC0(0x5B0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x5B0uLL);
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
    *v3 = &off_1805B0210;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = v3;
  if ( !v3 )
    return 2147942414LL;
  v4 = sub_1800B8AC0(0x2A0uLL);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_DWORD *)(v4 + 648) = 1;
  }
  v3[161] = v4;
  return v4 != 0 ? 0 : 0x8007000E;
}
