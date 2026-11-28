/*
 * XREFs of sub_18007A58C @ 0x18007A58C
 * Callers:
 *     sub_18000DBA4 @ 0x18000DBA4 (sub_18000DBA4.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007A58C(int *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx
  int result; // eax

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    return ReleaseDC(0LL, v5);
  }
  else
  {
    result = 96;
    *a1 = 96;
    *a2 = 96;
  }
  return result;
}
