/*
 * XREFs of sub_1804CBE10 @ 0x1804CBE10
 * Callers:
 *     sub_1804938F0 @ 0x1804938F0 (sub_1804938F0.c)
 *     sub_1804CBCD4 @ 0x1804CBCD4 (sub_1804CBCD4.c)
 *     sub_1804CBD74 @ 0x1804CBD74 (sub_1804CBD74.c)
 * Callees:
 *     sub_1804CBCA4 @ 0x1804CBCA4 (sub_1804CBCA4.c)
 *     sub_1804CBDA4 @ 0x1804CBDA4 (sub_1804CBDA4.c)
 */

void __fastcall sub_1804CBE10(int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  ULONGLONG v4; // r8
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = a1[2] + 16LL * *a1;
  v3 = *((int *)&unk_18066F920 + 3 * v2 + 2);
  v6 = *(_QWORD *)((char *)&unk_18066F920 + 12 * v2);
  if ( (_DWORD)v6 != 14 )
  {
    v4 = 0LL;
    if ( HIDWORD(v6) )
    {
      if ( HIDWORD(v6) == 1 )
      {
        v5 = (__int64)(a1 + 10);
      }
      else
      {
        if ( HIDWORD(v6) != 2 )
          goto LABEL_9;
        v5 = (__int64)(a1 + 16);
      }
    }
    else
    {
      v5 = (__int64)(a1 + 4);
    }
    v4 = sub_1804CBCA4(v5);
LABEL_9:
    if ( v4 >= 9 * v3 / 0xAuLL )
      sub_1804CBDA4((__int64)a1, v6);
  }
}
