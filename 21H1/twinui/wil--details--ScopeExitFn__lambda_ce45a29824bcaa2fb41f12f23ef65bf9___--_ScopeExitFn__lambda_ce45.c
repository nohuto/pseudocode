/*
 * XREFs of wil::details::ScopeExitFn__lambda_ce45a29824bcaa2fb41f12f23ef65bf9___::_ScopeExitFn__lambda_ce45a29824bcaa2fb41f12f23ef65bf9___ @ 0x102DD912
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall wil::details::ScopeExitFn__lambda_ce45a29824bcaa2fb41f12f23ef65bf9___::_ScopeExitFn__lambda_ce45a29824bcaa2fb41f12f23ef65bf9___(
        _BYTE *this)
{
  char *v1; // ecx
  char result; // al

  if ( this[4] )
  {
    this[4] = 0;
    v1 = (char *)(*(_DWORD *)this + 118);
    result = *v1;
    *v1 = 0;
  }
  return result;
}
