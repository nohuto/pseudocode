/*
 * XREFs of ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18011E79C
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x180176060 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18017CFF4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8C8C (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const wchar_t *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    for ( i = a2; i; --i )
    {
      if ( !*a1 )
        break;
      ++a1;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( a3 )
    {
      if ( i )
        *a3 = a2 - i;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
