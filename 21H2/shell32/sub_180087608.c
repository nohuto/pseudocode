/*
 * XREFs of sub_180087608 @ 0x180087608
 * Callers:
 *     sub_1800873D8 @ 0x1800873D8 (sub_1800873D8.c)
 *     sub_1804D1210 @ 0x1804D1210 (sub_1804D1210.c)
 * Callees:
 *     sub_1800876D8 @ 0x1800876D8 (sub_1800876D8.c)
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     memset @ 0x18011552C (memset.c)
 */

char __fastcall sub_180087608(__int64 a1, unsigned int a2, char *a3)
{
  HANDLE PropW; // r12
  char v7; // bl
  __int64 v8; // rdi

  memset(a3, 0, 16LL * a2);
  PropW = GetPropW(*(HWND *)(a1 + 224), L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a2 )
      break;
    if ( (unsigned int)sub_180087780(*(_QWORD *)(a1 + 8 * v8 + 296), &a3[16 * (unsigned int)v8], 1LL) )
    {
      v7 = 1;
      if ( PropW == *(HANDLE *)(a1 + 8 * v8 + 296) )
        sub_1800876D8(a1, &a3[16 * (unsigned int)v8]);
    }
    else
    {
      v7 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( v7 );
  return v7;
}
