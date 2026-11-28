/*
 * XREFs of ?TaskDialog_Logoff@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FA71
 * Callers:
 *     _RestartDialogEx@16 @ 0x69A92AE0 (_RestartDialogEx@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C (_SHFusionTaskDialogIndirect@16.c)
 */

int __userpurge TaskDialog_Logoff@<eax>(int a1@<ecx>, HWND a2, HINSTANCE a3, int *a4, int *a5)
{
  size_t v7; // [esp-4h] [ebp-8Ch]
  int v8; // [esp-4h] [ebp-8Ch]
  int v9; // [esp+10h] [ebp-78h] BYREF
  _DWORD v10[24]; // [esp+14h] [ebp-74h] BYREF
  _DWORD v11[4]; // [esp+74h] [ebp-14h] BYREF

  LODWORD(v7) = 92;
  v11[0] = 1;
  v11[1] = 61958;
  v11[2] = 2;
  v11[3] = 61959;
  v9 = 96;
  memset(v10, 0, v7);
  v10[1] = g_hinst;
  v10[0] = a1;
  v10[2] = 8;
  v10[8] = 2;
  v10[9] = v11;
  v10[10] = 1;
  v10[4] = 4219;
  v10[6] = 61965;
  v10[5] = 0xFFFF;
  v10[7] = 61966;
  return SHFusionTaskDialogIndirect(&v9, a2, 0, v8);
}
