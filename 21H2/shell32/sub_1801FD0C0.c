/*
 * XREFs of sub_1801FD0C0 @ 0x1801FD0C0
 * Callers:
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 *     sub_1801F9738 @ 0x1801F9738 (sub_1801F9738.c)
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 *     sub_1803BA65C @ 0x1803BA65C (sub_1803BA65C.c)
 *     sub_1803BA900 @ 0x1803BA900 (sub_1803BA900.c)
 *     sub_1803C61B8 @ 0x1803C61B8 (sub_1803C61B8.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 *     sub_18045E7FC @ 0x18045E7FC (sub_18045E7FC.c)
 *     sub_180470998 @ 0x180470998 (sub_180470998.c)
 *     sub_18057BC20 @ 0x18057BC20 (sub_18057BC20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD0C0(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v5);
}
