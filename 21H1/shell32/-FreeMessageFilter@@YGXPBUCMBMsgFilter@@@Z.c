/*
 * XREFs of ?FreeMessageFilter@@YGXPBUCMBMsgFilter@@@Z @ 0x698D1162
 * Callers:
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall FreeMessageFilter(void *this)
{
  if ( g_tlsMessageFilter != -1 && TlsGetValue(g_tlsMessageFilter) == this )
    TlsSetValue(g_tlsMessageFilter, 0);
}
