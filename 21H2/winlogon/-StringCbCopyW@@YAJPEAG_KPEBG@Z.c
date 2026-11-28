/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14007C16C
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140005D08 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14007A04C (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x14007C3AC (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3)
{
  size_t v3; // rdx
  int v4; // r9d

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringCopyWorkerW_0(a1, v3, 0LL, a3, 0x7FFFFFFEuLL);
  }
  return (unsigned int)v4;
}
