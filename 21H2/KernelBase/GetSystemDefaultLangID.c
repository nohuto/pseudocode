/*
 * XREFs of GetSystemDefaultLangID @ 0x1800465E0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 */

LANGID __stdcall GetSystemDefaultLangID()
{
  LANGID *v0; // rax

  v0 = (LANGID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v0 = (LANGID *)gpSysLocHashN;
  }
  return *v0;
}
