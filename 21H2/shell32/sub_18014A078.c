/*
 * XREFs of sub_18014A078 @ 0x18014A078
 * Callers:
 *     sub_18014B190 @ 0x18014B190 (sub_18014B190.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18014DB00 @ 0x18014DB00 (sub_18014DB00.c)
 */

unsigned __int64 *__fastcall sub_18014A078(unsigned __int64 *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  v4 = sub_1800B8AC0(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    *((_DWORD *)v4 + 6) = *(_DWORD *)(*a2 + 40);
    v4[2] = off_1805CF458;
    v4[1] = 1LL;
    _InterlockedExchangeAdd(&dword_180703DB8, 1u);
    *v4 = &off_1805CF4A8;
    v4[4] = 0LL;
    v4[5] = **(_QWORD **)(v6 + 48);
    v4[6] = *(_QWORD *)(v6 + 48);
    v4[4] = v6;
    sub_18014DB00();
    *v5 = &off_1805CF4A8;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = (unsigned __int64)(v5 + 2) & -(__int64)(v5 != 0LL);
  return a1;
}
