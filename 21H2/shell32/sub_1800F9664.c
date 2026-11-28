/*
 * XREFs of sub_1800F9664 @ 0x1800F9664
 * Callers:
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     sub_18025EEAC @ 0x18025EEAC (sub_18025EEAC.c)
 *     sub_18025F7E0 @ 0x18025F7E0 (sub_18025F7E0.c)
 *     sub_1803D9E30 @ 0x1803D9E30 (sub_1803D9E30.c)
 *     sub_1803DAF24 @ 0x1803DAF24 (sub_1803DAF24.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 */

void __fastcall sub_1800F9664(_DWORD *hMem)
{
  int v2; // esi
  int *v4; // rcx
  int v5; // ebp
  int v6; // edi
  _DWORD *v7; // rax

  v2 = 0;
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
  if ( (*hMem)-- == 1 )
  {
    v4 = (int *)qword_180702C70;
    v2 = 1;
    if ( qword_180702C70 )
    {
      v5 = *(_DWORD *)qword_180702C70;
      v6 = 0;
      if ( *(int *)qword_180702C70 > 0 )
      {
        while ( 1 )
        {
          v7 = (_DWORD *)sub_180049680(v4, v6);
          v4 = (int *)qword_180702C70;
          if ( v7 == hMem )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_6;
        }
        sub_180047A80((__int64)qword_180702C70, v6);
        v4 = (int *)qword_180702C70;
      }
LABEL_6:
      if ( !*v4 )
      {
        sub_180054C10(v4);
        qword_180702C70 = 0LL;
      }
    }
  }
  LeaveCriticalSection(&stru_180704CC8);
  if ( v2 )
  {
    sub_1800F9740(hMem);
    LocalFree(hMem);
  }
}
