/*
 * XREFs of sub_18005BAE0 @ 0x18005BAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18005BAE0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax

  v4 = sub_180114470(32LL, &unk_180704D38);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = -1LL;
    *(_QWORD *)v4 = off_1805B5640;
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)(v4 + 24) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  }
  *a2 = v4;
  return v4 == 0 ? 0x8007000E : 0;
}
