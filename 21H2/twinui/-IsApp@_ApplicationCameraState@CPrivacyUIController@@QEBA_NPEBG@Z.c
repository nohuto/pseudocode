/*
 * XREFs of ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z @ 0x1803F046C
 * Callers:
 *     _lambda_229ca62dee529a0361a824d342deaa17_::operator() @ 0x1803EFE10 (_lambda_229ca62dee529a0361a824d342deaa17_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803F1B60 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPrivacyUIController::_ApplicationCameraState::IsApp(
        CPrivacyUIController::_ApplicationCameraState *this,
        const WCHAR *a2)
{
  const WCHAR *v2; // r10
  __int64 v3; // rax
  const WCHAR *v4; // rcx
  int v5; // r9d

  v2 = (const WCHAR *)&word_1804A34A3[1];
  v3 = *((_QWORD *)this + 5);
  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  v5 = -(a2 != 0LL);
  if ( !a2 )
    a2 = (const WCHAR *)&word_1804A34A3[1];
  if ( v3 == -1 )
  {
    if ( v4 )
    {
      do
        ++v3;
      while ( v4[v3] );
    }
    else
    {
      LODWORD(v3) = 0;
    }
  }
  if ( v4 )
    v2 = v4;
  return CompareStringOrdinal(v2, v3, a2, v5, 0) == 2;
}
