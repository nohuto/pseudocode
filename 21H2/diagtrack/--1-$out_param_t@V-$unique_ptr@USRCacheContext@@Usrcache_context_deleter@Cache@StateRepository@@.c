/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BFC00
 * Callers:
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801CF548 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 *     ?OpenIndex@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEB_WAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801CF738 (-OpenIndex@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEB_WAEAVCont.c)
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheContext@@@Z @ 0x1801D4FD4 (-reset@-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
