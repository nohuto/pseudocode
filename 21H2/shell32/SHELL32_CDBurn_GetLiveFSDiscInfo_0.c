/*
 * XREFs of SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801EBD58
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x1802CBB40 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     sub_18047946C @ 0x18047946C (sub_18047946C.c)
 *     sub_1804CB110 @ 0x1804CB110 (sub_1804CB110.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_1801ED050 @ 0x1801ED050 (sub_1801ED050.c)
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 */

__int64 __fastcall SHELL32_CDBurn_GetLiveFSDiscInfo_0(unsigned int a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  LPVOID v7; // rax
  volatile signed __int32 *v8; // rbx

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = sub_1800B8AC0(0x420uLL);
    if ( v7 )
      v8 = (volatile signed __int32 *)sub_1800DA1B4((__int64)v7);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v6 = sub_1801ED050(v8 + 20, a1);
      if ( v6 >= 0 )
        sub_1801F6488((_DWORD)v8, 1, 0, 0, a2, a3);
      sub_1800DA280(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
