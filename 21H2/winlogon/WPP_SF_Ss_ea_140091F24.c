/*
 * XREFs of WPP_SF_Ss @ 0x140091F24
 * Callers:
 *     NotifyLoadConfiguration @ 0x140019370 (NotifyLoadConfiguration.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140090C14 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ss(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rax

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_WORD *)&a4[2 * v5] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
