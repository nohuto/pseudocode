/*
 * XREFs of DelayLoadFailureHook @ 0x180070C50
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180025300 (RaiseException.c)
 *     ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x180070CB4 (-LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z.c)
 *     ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x180070D4C (-FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z.c)
 *     ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x1800FEB40 (-LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z.c)
 */

__int64 (*__fastcall DelayLoadFailureHook(PCSTR a1, PCSTR a2))(void)
{
  const struct _DLOAD_DLL_ENTRY *Dll; // rax
  const struct _DLOAD_PROCNAME_MAP *v5; // rdx
  __int64 (*result)(void); // rax
  const struct _DLOAD_ORDINAL_MAP *v7; // rdx
  ULONG_PTR Arguments[3]; // [rsp+20h] [rbp-18h] BYREF

  Dll = FindDll(a1, (const struct _DLOAD_DLL_MAP *)&g_DllMap);
  if ( !Dll )
    goto LABEL_9;
  if ( (unsigned __int64)a2 >= 0x10000 && (v5 = (const struct _DLOAD_PROCNAME_MAP *)*((_QWORD *)Dll + 1)) != 0LL )
  {
    result = LookupHandlerByName(a2, v5);
  }
  else
  {
    v7 = (const struct _DLOAD_ORDINAL_MAP *)*((_QWORD *)Dll + 2);
    if ( !v7 )
      goto LABEL_9;
    result = LookupHandlerByOrdinal((unsigned int)a2, v7);
  }
  if ( !result )
  {
LABEL_9:
    Arguments[0] = (ULONG_PTR)a1;
    Arguments[1] = (ULONG_PTR)a2;
    RaiseException(0x505u, 1u, 2u, Arguments);
    return 0LL;
  }
  return result;
}
