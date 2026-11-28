/*
 * XREFs of sub_1800281DC @ 0x1800281DC
 * Callers:
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 * Callees:
 *     sub_1800282CC @ 0x1800282CC (sub_1800282CC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
void *sub_1800281DC()
{
  void *v0; // rbx
  __int64 v1; // rax

  AcquireSRWLockExclusive(&stru_180703948);
  v0 = qword_1807028A0;
  if ( !qword_1807028A0 )
  {
    v1 = sub_180114470(112LL, &unk_180704D38);
    v0 = (void *)v1;
    if ( v1 )
    {
      *(_QWORD *)v1 = off_1805BA6E0;
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
      *(_QWORD *)(v1 + 32) = 0LL;
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_QWORD *)(v1 + 56) = 0LL;
      *(_QWORD *)(v1 + 64) = 0LL;
      *(_QWORD *)(v1 + 72) = 0LL;
      *(_WORD *)(v1 + 80) = 0;
      *(_DWORD *)(v1 + 84) = -1;
      *(_DWORD *)(v1 + 88) = 150;
      *(_QWORD *)(v1 + 96) = 0LL;
      *(_WORD *)(v1 + 104) = 0;
    }
    else
    {
      v0 = 0LL;
    }
    qword_1807028A0 = v0;
    if ( v0 )
    {
      sub_1800282CC(v0, 0);
      v0 = qword_1807028A0;
    }
  }
  ReleaseSRWLockExclusive(&stru_180703948);
  return v0;
}
