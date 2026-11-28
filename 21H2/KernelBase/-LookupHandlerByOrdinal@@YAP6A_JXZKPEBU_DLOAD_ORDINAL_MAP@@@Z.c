/*
 * XREFs of ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x1800FEB40
 * Callers:
 *     DelayLoadFailureHook @ 0x180070C50 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x1800FEAE0 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByOrdinal(unsigned int a1, const struct _DLOAD_ORDINAL_MAP *a2))(void)
{
  __int64 v2; // r9
  int v3; // r8d
  int v4; // r10d
  __int64 v5; // rbx
  __int64 v6; // r11

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    do
    {
      v6 = (v3 + v4) / 2;
      if ( a1 >= *(_DWORD *)(v5 + 16 * v6) )
      {
        if ( a1 <= *(_DWORD *)(v5 + 16 * v6) )
          return *(__int64 (**)(void))(v5 + 16LL * ((v3 + v4) / 2) + 8);
        v4 = v6 + 1;
      }
      else
      {
        v3 = v6 - 1;
      }
    }
    while ( v3 >= v4 );
  }
  return (__int64 (*)(void))v2;
}
