/*
 * XREFs of ??1?$com_ptr@UIObjectWithSite@@@winrt@@QEAA@XZ @ 0x1801FE05C
 * Callers:
 *     _PopulateHostShellExecuteRequest_::_1_::dtor$1 @ 0x18020084B (_PopulateHostShellExecuteRequest_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIObjectWithSite@@@winrt@@AEAAXXZ @ 0x180202D40 (-unconditional_release_ref@-$com_ptr@UIObjectWithSite@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<IObjectWithSite>::~com_ptr<IObjectWithSite>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IObjectWithSite>::unconditional_release_ref();
  return result;
}
