/*
 * XREFs of sub_18024CCA8 @ 0x18024CCA8
 * Callers:
 *     sub_18046E9D0 @ 0x18046E9D0 (sub_18046E9D0.c)
 *     sub_18046F270 @ 0x18046F270 (sub_18046F270.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18024CCA8(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180114470(0x38uLL);
  if ( v2 )
  {
    v2[4] = 1;
    *(_QWORD *)v2 = off_1805C0F08;
    *((_QWORD *)v2 + 1) = off_1805C0EE0;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
