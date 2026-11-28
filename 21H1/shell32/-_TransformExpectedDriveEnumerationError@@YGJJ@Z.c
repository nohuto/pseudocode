/*
 * XREFs of ?_TransformExpectedDriveEnumerationError@@YGJJ@Z @ 0x69B956D5
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z @ 0x69B94535 (-GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _TransformExpectedDriveEnumerationError(int a1)
{
  unsigned int v1; // edx
  int v2; // eax

  if ( a1 < 0 )
  {
    v1 = 0;
    do
    {
      if ( v1 >= 7 )
        break;
      v2 = -(dword_6988A014[v1++] != a1);
      a1 &= v2;
    }
    while ( a1 < 0 );
  }
  return a1;
}
