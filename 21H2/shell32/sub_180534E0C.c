/*
 * XREFs of sub_180534E0C @ 0x180534E0C
 * Callers:
 *     sub_180535090 @ 0x180535090 (sub_180535090.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

void __fastcall sub_180534E0C(_QWORD *a1, DWORD a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  unsigned int v4; // ebp
  LPVOID **v5; // rdi
  __int64 v7; // rsi
  WCHAR *v8; // rdi

  v4 = 0;
  *a1 = off_1805F2CC0;
  v5 = (LPVOID **)(a1 + 27);
  a1[1] = off_1805F2CA0;
  a1[2] = off_1805F2C28;
  v7 = 5LL;
  a1[4] = off_1805F2BD0;
  a1[5] = off_1805F2C08;
  a1[6] = off_1805F2BB0;
  do
  {
    if ( *v5 )
    {
      sub_1800C5110(*v5);
      *v5 = 0LL;
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 5 );
  v8 = (WCHAR *)(a1 + 32);
  do
  {
    v8 -= 4;
    FreeIconList(v8, a2, a3, a4);
    --v7;
  }
  while ( v7 );
  sub_180534D38((__int64)a1);
}
