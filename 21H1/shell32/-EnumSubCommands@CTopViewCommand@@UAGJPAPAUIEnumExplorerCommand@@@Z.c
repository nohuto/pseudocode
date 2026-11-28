/*
 * XREFs of ?EnumSubCommands@CTopViewCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69AE17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z @ 0x69AE1575 (-CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 */

int __stdcall CTopViewCommand::EnumSubCommands(CTopViewCommand *this, struct IEnumExplorerCommand **a2)
{
  int result; // eax
  int v3; // ecx

  result = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 8));
  if ( result >= 0 )
    return CTopViewCommandEnumerator_Create(
             (char *)this + 8,
             *((_DWORD *)this + 11),
             *((_DWORD *)this + 12),
             v3,
             (void **)a2);
  return result;
}
