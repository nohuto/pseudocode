/*
 * XREFs of ?SetJunctionCLSID@FileSystemBindData@wil@@UAGJABU_GUID@@@Z @ 0x69974300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::SetJunctionCLSID(wil::FileSystemBindData *this, const struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *(struct _GUID *)((char *)this + 612) = *a2;
  return result;
}
