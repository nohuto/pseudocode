/*
 * XREFs of sub_180493984 @ 0x180493984
 * Callers:
 *     sub_18032C470 @ 0x18032C470 (sub_18032C470.c)
 *     sub_180338C44 @ 0x180338C44 (sub_180338C44.c)
 *     sub_180338C80 @ 0x180338C80 (sub_180338C80.c)
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804938F0 @ 0x1804938F0 (sub_1804938F0.c)
 */

void __fastcall sub_180493984(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  DWORD2(v7) = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v7 = *((_OWORD *)&off_1805ECF60 + 21 * a1[4] + 7 * v3 + v5);
    if ( (_QWORD)v7 )
    {
      a1[5] = a1[6];
      v2 = ((__int64 (__fastcall *)(int *))v7)(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( ++v5 >= 7 )
    {
      if ( !v2 )
        return;
      break;
    }
  }
  sub_1804938F0((__int64)a1, SDWORD2(v7));
}
