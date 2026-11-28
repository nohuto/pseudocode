/*
 * XREFs of ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x180070CB4
 * Callers:
 *     DelayLoadFailureHook @ 0x180070C50 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x1800FEAE0 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByName(const char *a1, const struct _DLOAD_PROCNAME_MAP *a2))(void)
{
  __int64 v2; // r8
  int v3; // r9d
  int v4; // r10d
  __int64 v5; // rbx
  const char *v6; // rdx
  __int64 v7; // r11
  __int64 v8; // rdi
  char v9; // al
  int v10; // eax

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    do
    {
      v6 = a1;
      v7 = (v3 + v4) / 2;
      v8 = *(_QWORD *)(v5 + 16 * v7) - (_QWORD)a1;
      while ( 1 )
      {
        v9 = *v6;
        if ( *v6 != v6[v8] )
          break;
        ++v6;
        if ( !v9 )
        {
          v10 = 0;
          goto LABEL_7;
        }
      }
      v10 = *v6 < (unsigned int)v6[v8] ? -1 : 1;
LABEL_7:
      if ( v10 < 0 )
      {
        v3 = v7 - 1;
      }
      else
      {
        if ( v10 <= 0 )
          return *(__int64 (**)(void))(v5 + 16LL * ((v3 + v4) / 2) + 8);
        v4 = v7 + 1;
      }
    }
    while ( v3 >= v4 );
  }
  return (__int64 (*)(void))v2;
}
