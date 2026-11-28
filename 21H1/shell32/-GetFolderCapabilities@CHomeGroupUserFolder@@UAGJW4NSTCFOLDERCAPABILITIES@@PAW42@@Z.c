/*
 * XREFs of ?GetFolderCapabilities@CHomeGroupUserFolder@@UAGJW4NSTCFOLDERCAPABILITIES@@PAW42@@Z @ 0x69972330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserFolder::GetFolderCapabilities(
        CHomeGroupUserFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  *a3 = a2 & 2;
  return 0;
}
