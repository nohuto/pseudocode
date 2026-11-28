/*
 * XREFs of ?GetQueryType@CTopViewDescription@@UAGJPAW4TV_QUERYTYPE@@@Z @ 0x6996F870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetQueryType(CTopViewDescription *this, enum TV_QUERYTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 21);
  return 0;
}
