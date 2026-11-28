/*
 * XREFs of sub_18030E210 @ 0x18030E210
 * Callers:
 *     sub_18030C7C8 @ 0x18030C7C8 (sub_18030C7C8.c)
 *     sub_18030CB54 @ 0x18030CB54 (sub_18030CB54.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BC580 @ 0x1802BC580 (sub_1802BC580.c)
 *     sub_18030F898 @ 0x18030F898 (sub_18030F898.c)
 */

__int64 __fastcall sub_18030E210(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805DBBE0;
    sub_18030F898();
    v3 = *((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    if ( v3 )
      sub_1802BC580(v3);
    sub_1800056F0((__int64 *)lpMem + 9);
    sub_18011498C(lpMem);
  }
  return v2;
}
