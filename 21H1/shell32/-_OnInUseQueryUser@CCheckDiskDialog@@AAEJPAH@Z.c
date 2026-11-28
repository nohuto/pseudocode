/*
 * XREFs of ?_OnInUseQueryUser@CCheckDiskDialog@@AAEJPAH@Z @ 0x69A6C065
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C (_SHFusionTaskDialogIndirect@16.c)
 */

int __thiscall CCheckDiskDialog::_OnInUseQueryUser(HWND *this, int *a2)
{
  int result; // eax
  size_t v4; // [esp-4h] [ebp-180h]
  int v5; // [esp-4h] [ebp-180h]
  _DWORD v6[25]; // [esp+8h] [ebp-174h] BYREF
  int v7; // [esp+6Ch] [ebp-110h] BYREF
  WCHAR String[130]; // [esp+70h] [ebp-10Ch] BYREF

  *a2 = 0;
  GetWindowTextW(this[2], String, 128);
  LODWORD(v4) = 96;
  memset(v6, 0, v4);
  v6[1] = this[2];
  v6[2] = g_hinst;
  v6[5] = String;
  v6[0] = 96;
  v6[7] = 28839;
  v6[8] = 28840;
  v6[9] = 2;
  v6[10] = dword_6987CC4C;
  v6[4] = 8;
  v6[11] = 2;
  result = SHFusionTaskDialogIndirect(v6, &v7, 0, v5);
  if ( result >= 0 )
  {
    if ( v7 == 6 )
      *a2 = 1;
    if ( v7 == 1003 )
      this[15] = (HWND)1;
  }
  return result;
}
