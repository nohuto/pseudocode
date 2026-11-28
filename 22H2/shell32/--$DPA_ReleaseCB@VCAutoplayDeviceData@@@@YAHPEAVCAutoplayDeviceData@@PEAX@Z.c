/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z @ 0x18045CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802C0EC0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayDeviceData>(CAutoplayDeviceData *p, void *pData)
{
  if ( p )
    CAutoplayDeviceData::Release(p);
  return 1LL;
}
