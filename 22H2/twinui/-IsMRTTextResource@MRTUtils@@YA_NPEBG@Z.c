/*
 * XREFs of ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180438D00
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180372E58 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     <none>
 */

bool __fastcall MRTUtils::IsMRTTextResource(LPCWCH lpString2, const unsigned __int16 *a2)
{
  LPCWCH v3; // rdi
  __int64 v4; // rax

  v3 = lpString2;
  v4 = -1LL;
  do
    ++v4;
  while ( lpString2[v4] );
  if ( (int)v4 > 12 )
    LODWORD(v4) = 12;
  if ( CompareStringOrdinal(L"ms-resource:", 12, lpString2, v4, 1) == 2 )
    v3 = lpString2 + 12;
  return v3 != lpString2;
}
