/*
 * XREFs of ?GetFakeFailure@CCriticalFailureHandler@@QBEXPAJ@Z @ 0x10117C5C
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

void __thiscall CCriticalFailureHandler::GetFakeFailure(CCriticalFailureHandler *this, int *a2)
{
  int pvData; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  if ( SHRegGetDWORD(
         lpSubKey,
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10038D78,
         &pvData,
         (const unsigned __int16 *)this,
         savedregs) >= 0 )
  {
    switch ( pvData )
    {
      case 2:
        *a2 = -2023406815;
        break;
      case 3:
        *a2 = -2023406814;
        break;
      case 4:
        *a2 = -2147418094;
        break;
      case 5:
        *a2 = -2147022986;
        break;
    }
  }
}
