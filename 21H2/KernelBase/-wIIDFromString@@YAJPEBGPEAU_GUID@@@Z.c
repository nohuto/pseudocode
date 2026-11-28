/*
 * XREFs of ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B34AC
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x1800A6BE4 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 * Callees:
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x1800B3598 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall wIIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  int v2; // ebx
  __int64 result; // rax
  const unsigned __int16 *v4; // rdi

  v2 = 0;
  if ( a1 )
  {
    v4 = a1 + 1;
    if ( *a1 == 123 && (unsigned int)wUUIDFromString(a1 + 1, a2) == 1 && v4[36] == 125 )
      LOBYTE(v2) = v4[37] == 0;
    return v2 == 0 ? 0x800401F4 : 0;
  }
  else
  {
    result = 0LL;
    *a2 = GUID_00000000_0000_0000_0000_000000000000;
  }
  return result;
}
