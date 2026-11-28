/*
 * XREFs of ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QBEPBDXZ @ 0x1024E0B3
 * Callers:
 *     ?what@task_canceled@pplx@@UBEPBDXZ @ 0x1013C150 (-what@task_canceled@pplx@@UBEPBDXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::string::c_str(_DWORD *a1)
{
  if ( a1[5] >= 0x10u )
    return (_DWORD *)*a1;
  return a1;
}
