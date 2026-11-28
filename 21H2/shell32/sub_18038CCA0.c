/*
 * XREFs of sub_18038CCA0 @ 0x18038CCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_SHEncryptFile_0 @ 0x1803A96D8 (SHELL32_SHEncryptFile_0.c)
 */

__int64 __fastcall sub_18038CCA0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHELL32_SHEncryptFile_0(a2) )
    return (unsigned int)sub_1800B4744();
  return v2;
}
