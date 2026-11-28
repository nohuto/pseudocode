/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YGXPAUHKEY__@@PBG1KPAK@Z @ 0x103D98EC
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

void __userpurge SHRegGetDWORDWithDefault(
        const WCHAR *a1@<edx>,
        const WCHAR *lpValue,
        const unsigned __int16 *a3,
        unsigned __int16 *pvData,
        unsigned int a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  if ( SHRegGetDWORD(a1, HKEY_CURRENT_USER, lpValue, pvData, v6, savedregs) < 0 )
    *(_DWORD *)pvData = a3;
}
