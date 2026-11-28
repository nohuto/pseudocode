/*
 * XREFs of ?MetadataStateCallback@CAutoPlayParams@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x69ACBB70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMetadataReady@CAutoPlayParams@@CG_NPBG@Z @ 0x69ACBABC (-IsMetadataReady@CAutoPlayParams@@CG_NPBG@Z.c)
 */

void __stdcall CAutoPlayParams::MetadataStateCallback(struct HDEVQUERY__ *a1, HANDLE *a2, void **a3)
{
  if ( (*a3 == (void *)1 || *a3 == (void *)2) && CAutoPlayParams::IsMetadataReady(a3[2]) )
    SetEvent(a2[11]);
}
