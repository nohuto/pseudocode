/*
 * XREFs of sub_18043BB38 @ 0x18043BB38
 * Callers:
 *     sub_18043B100 @ 0x18043B100 (sub_18043B100.c)
 *     sub_18043B130 @ 0x18043B130 (sub_18043B130.c)
 *     sub_18043B7C0 @ 0x18043B7C0 (sub_18043B7C0.c)
 *     sub_18043B810 @ 0x18043B810 (sub_18043B810.c)
 *     sub_18043B9F0 @ 0x18043B9F0 (sub_18043B9F0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

void __fastcall sub_18043BB38(DirectUI::Element *a1, int a2, const WCHAR *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  struct DirectUI::Event *v8; // rbx
  void *v9; // rcx
  char **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( !*((_BYTE *)a1 + 424) )
  {
    v6 = (char *)sub_180070F80(0x30uLL);
    v8 = (struct DirectUI::Event *)v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = a1;
      v9 = off_1806FF618;
      *((_QWORD *)v6 + 1) = off_1806FF618;
      *((_DWORD *)v6 + 8) = a2;
      v10 = (char **)(v6 + 40);
      if ( a3 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a3[v11] );
        sub_180086AE0((__int64)v9, v7, a3, v11, v12, v10);
      }
      else
      {
        *v10 = 0LL;
      }
      DirectUI::Element::_PostEvent(a1, v8, 33784);
    }
  }
}
