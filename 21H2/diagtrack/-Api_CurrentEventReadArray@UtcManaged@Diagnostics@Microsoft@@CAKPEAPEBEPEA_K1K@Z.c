/*
 * XREFs of ?Api_CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_K1K@Z @ 0x1801E07C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z @ 0x1801E1038 (-CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::UtcManaged::Api_CurrentEventReadArray(
        const unsigned __int8 **a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned int a4)
{
  return Microsoft::Diagnostics::UtcManaged::CurrentEventReadArray(*(&xmmword_180394E30 + 1), a1, a2, a3, a4);
}
