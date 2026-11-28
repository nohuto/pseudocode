/*
 * XREFs of ?RemovePathFromCommand@@YGPBGPBG@Z @ 0x69AB25D4
 * Callers:
 *     ?RunPendingGPOs@@YGXXZ @ 0x6996ADA7 (-RunPendingGPOs@@YGXXZ.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__thiscall RemovePathFromCommand(const wchar_t *this)
{
  const wchar_t *v1; // esi
  wchar_t *v2; // eax

  v1 = this;
  v2 = _wcsrchr(this, 0x5Cu);
  if ( v2 )
    return v2 + 1;
  return (wchar_t *)v1;
}
