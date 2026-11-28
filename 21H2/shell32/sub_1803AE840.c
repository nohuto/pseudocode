/*
 * XREFs of sub_1803AE840 @ 0x1803AE840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803AE840(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E2A08;
    v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 3);
    *((_QWORD *)lpMem + 3) = 0LL;
    if ( v3 )
      sub_18006D170(v3);
    sub_180034C18((__int64 *)lpMem + 4);
    sub_18011498C(lpMem);
  }
  return v2;
}
