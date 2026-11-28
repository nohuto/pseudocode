/*
 * XREFs of sub_1803870DC @ 0x1803870DC
 * Callers:
 *     sub_18037CA34 @ 0x18037CA34 (sub_18037CA34.c)
 *     sub_180382C60 @ 0x180382C60 (sub_180382C60.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 */

void __fastcall sub_1803870DC(__int64 a1)
{
  void *v2; // rcx

  if ( !*(_DWORD *)(a1 + 156) )
  {
    v2 = *(void **)(a1 + 136);
    if ( v2 )
    {
      sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180386B40, 0LL);
      *(_QWORD *)(a1 + 136) = 0LL;
    }
  }
}
