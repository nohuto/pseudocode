/*
 * XREFs of BasepChecksum @ 0x1800E0C40
 * Callers:
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1800E1D08 (BasepOpenRestartableFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepChecksum(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  int v2; // r9d
  int v3; // eax

  v1 = 0;
  v2 = 26;
  do
  {
    v3 = *a1++;
    v1 = ((v3 + v1) >> 16) + (unsigned __int16)(v3 + v1);
    --v2;
  }
  while ( v2 );
  return (unsigned __int16)(v1 + HIWORD(v1));
}
