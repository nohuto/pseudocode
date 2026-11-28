/*
 * XREFs of sub_1800CBFB4 @ 0x1800CBFB4
 * Callers:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1802D8904 @ 0x1802D8904 (sub_1802D8904.c)
 * Callees:
 *     sub_18006B5D8 @ 0x18006B5D8 (sub_18006B5D8.c)
 *     sub_18006B6E8 @ 0x18006B6E8 (sub_18006B6E8.c)
 *     sub_1800CC0C4 @ 0x1800CC0C4 (sub_1800CC0C4.c)
 *     sub_1800CC240 @ 0x1800CC240 (sub_1800CC240.c)
 */

_DWORD *__fastcall sub_1800CBFB4(_DWORD *a1)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rbx
  HLOCAL *v5; // rcx

  *a1 = 0;
  v1 = qword_180702690;
  do
  {
    v3 = v1;
    if ( !v1 || *v1 != (unsigned int)SHCORE_130(6LL) )
    {
      ReleaseSRWLockShared(&stru_180703550);
      AcquireSRWLockExclusive(&stru_180703550);
      if ( qword_180702690 )
      {
        if ( sub_18006B6E8(qword_180702690) )
        {
          v3 = qword_180702690;
LABEL_9:
          ReleaseSRWLockExclusive(&stru_180703550);
          AcquireSRWLockShared(&stru_180703550);
          goto LABEL_4;
        }
        v5 = (HLOCAL *)qword_180702690;
        if ( qword_180702690 )
        {
          qword_180702690 = 0LL;
          sub_18006B5D8(v5);
        }
      }
      qword_180702690 = (LPVOID)sub_1800CC0C4(a1);
      v3 = qword_180702690;
      if ( !qword_180702690 )
      {
        v3 = dword_180703558;
        if ( !qword_180703560 || !sub_18006B6E8(dword_180703558) )
        {
          qword_180703560 = (__int64)&unk_180705F08;
          sub_1800CC240(dword_180703558);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v3 == dword_180703558 )
      break;
    v1 = qword_180702690;
  }
  while ( v3 != qword_180702690 );
  return v3;
}
