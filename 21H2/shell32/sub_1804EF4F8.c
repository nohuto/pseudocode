/*
 * XREFs of sub_1804EF4F8 @ 0x1804EF4F8
 * Callers:
 *     sub_1804F240C @ 0x1804F240C (sub_1804F240C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EF4F8(_DWORD *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx
  int DeviceCaps; // edi
  int v7; // esi
  int v8; // ecx
  __int64 result; // rax

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v7 = GetDeviceCaps(v5, 90);
    ReleaseDC(0LL, v5);
  }
  else
  {
    DeviceCaps = 1;
    v7 = 1;
  }
  *a2 = (DeviceCaps * *a1 + 1270) / 2540;
  v8 = v7 * a1[1] + 1270;
  result = (unsigned int)((unsigned __int64)(1731514375LL * v8) >> 32) >> 31;
  a2[1] = v8 / 2540;
  return result;
}
