/*
 * XREFs of ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E8BDF
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z @ 0x10107404 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CSwitchThumbnailDeviceManager::_LoadPVLInfo(CSwitchThumbnailDeviceManager *this)
{
  int result; // eax
  _DWORD *v3; // esi
  unsigned int v4; // edi
  int v5; // [esp+4h] [ebp-154h]
  _DWORD v6[83]; // [esp+8h] [ebp-150h] BYREF

  result = 0;
  if ( !*((_DWORD *)this + 22) )
  {
    v6[0] = 62;
    v6[3] = 62;
    v5 = 1;
    v6[1] = 1;
    v6[6] = 62;
    v6[7] = 6;
    v6[11] = 6;
    v6[13] = 6;
    v6[5] = 4;
    v6[10] = 4;
    v6[15] = 62;
    v6[18] = 62;
    v6[21] = 62;
    v6[24] = 62;
    v6[22] = 7;
    v6[26] = 7;
    v6[8] = 2;
    v6[16] = 2;
    v6[2] = 3;
    v6[19] = 3;
    v6[27] = 62;
    v6[30] = 62;
    v6[25] = 8;
    v6[32] = 8;
    v6[28] = 9;
    v6[35] = 9;
    v6[34] = 11;
    v6[41] = 11;
    v6[4] = 5;
    v6[9] = 62;
    v6[12] = 67;
    v6[14] = 15;
    v6[17] = 16;
    v6[20] = 17;
    v6[23] = 18;
    v6[29] = 19;
    v6[31] = 10;
    v6[33] = 62;
    v6[36] = 62;
    v6[37] = 25;
    v6[38] = 10;
    v6[39] = 62;
    v6[40] = 12;
    v6[42] = 62;
    v6[43] = 13;
    v6[44] = 20;
    v6[45] = 62;
    v6[46] = 14;
    v6[56] = 14;
    v6[53] = 13;
    v6[48] = 62;
    v6[51] = 62;
    v6[54] = 62;
    v6[57] = 62;
    v6[60] = 62;
    v6[64] = 19;
    v6[58] = 26;
    v6[71] = 26;
    v6[59] = 22;
    v6[73] = 22;
    v6[62] = 23;
    v6[65] = 24;
    v6[76] = 23;
    v3 = v6;
    v6[79] = 24;
    v4 = 0;
    v6[47] = 21;
    v6[49] = 15;
    v6[50] = 12;
    v6[52] = 16;
    v6[55] = 17;
    v6[61] = 18;
    v6[63] = 62;
    v6[66] = 62;
    v6[67] = 20;
    v6[68] = 25;
    v6[69] = 62;
    v6[70] = 21;
    v6[72] = 62;
    v6[74] = 27;
    v6[75] = 62;
    v6[77] = 28;
    v6[78] = 62;
    v6[80] = 29;
    v6[81] = 62;
    v6[82] = 27;
    do
    {
      if ( result < 0 )
        break;
      result = CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(this, *(v3 - 1), *v3, v3[1]);
      ++v4;
      v3 += 3;
    }
    while ( v4 < 0x1C );
  }
  return result;
}
