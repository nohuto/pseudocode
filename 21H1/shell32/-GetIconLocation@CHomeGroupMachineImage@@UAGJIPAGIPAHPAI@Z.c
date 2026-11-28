/*
 * XREFs of ?GetIconLocation@CHomeGroupMachineImage@@UAGJIPAGIPAHPAI@Z @ 0x69C62470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupMachineImage::GetIconLocation(
        CHomeGroupMachineImage *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int v6; // ecx

  v6 = 0;
  *a5 = 0;
  *a6 = 0;
  if ( !a4 )
    return -2147024809;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return -2147483638;
  *a5 = 0;
  *a6 = 26;
  return v6;
}
