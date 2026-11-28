/*
 * XREFs of _SHMapIDListToSystemImageListIndexAsync@32 @ 0x698E3430
 * Callers:
 *     <none>
 * Callees:
 *     _SHMapIDListToSystemImageListIndexAsync2@12 @ 0x699151A0 (_SHMapIDListToSystemImageListIndexAsync2@12.c)
 */

int __stdcall SHMapIDListToSystemImageListIndexAsync(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD v9[7]; // [esp+0h] [ebp-1Ch] BYREF

  v9[0] = a1;
  v9[1] = a2;
  v9[2] = a3;
  v9[3] = a4;
  v9[4] = a5;
  v9[5] = a6;
  v9[6] = 512;
  return SHMapIDListToSystemImageListIndexAsync2(v9, a7, a8);
}
