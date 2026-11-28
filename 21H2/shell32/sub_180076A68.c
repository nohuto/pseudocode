/*
 * XREFs of sub_180076A68 @ 0x180076A68
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 * Callees:
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 */

void __fastcall sub_180076A68(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180113314(a1, &unk_18064A1D0, a2, a3);
  v6 = a1[259];
  if ( v6 != v4 || a1[226] != a3 )
  {
    if ( (a1[258] & 0x20) == 0 && v4 != 3 && (unsigned int)sub_180079A08(v4) == 3 )
    {
      if ( v4 == 2 )
      {
        if ( a3 > 0x20 || (v7 & 0x20000) != 0 )
          v4 = 5;
      }
      else if ( a3 <= 0x20 && (v7 & 0x20000) == 0 )
      {
        v4 = 2;
      }
    }
    sub_18007AF3C(a1, v6, v4, a3);
    sub_1800BFB54(a1);
  }
  if ( (qword_180705B40 & 4) != 0 )
    sub_180113314(a1, &unk_18061E128, v4, a3);
}
