/*
 * XREFs of wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802C4F4C
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802CED10 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 * Callees:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802CA3D8 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_c08980453fdf8db8b180efb9baf16203_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
