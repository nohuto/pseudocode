/*
 * XREFs of ?GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z @ 0x101CB106
 * Callers:
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z @ 0x101CC0D0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoPlayHandlerChooser::GetContentTypeString(
        CAutoPlayHandlerChooser *this,
        unsigned int a2,
        WCHAR *lpBuffer)
{
  int result; // eax
  int v4; // edi
  unsigned int v5; // esi
  int v6; // [esp+0h] [ebp-B0h]
  int v7; // [esp+Ch] [ebp-A4h]
  int v8[39]; // [esp+10h] [ebp-A0h]

  result = -2147467259;
  v4 = 0;
  v7 = 1;
  *(_DWORD *)lpBuffer = 0;
  v5 = 0;
  v8[0] = 9952;
  v8[1] = 2;
  v8[2] = 9953;
  v8[3] = 4;
  v8[4] = 9954;
  v8[5] = 8;
  v8[6] = 9955;
  v8[7] = 16;
  v8[8] = 9956;
  v8[9] = 32;
  v8[10] = 9957;
  v8[11] = 0x4000;
  v8[12] = 9968;
  v8[13] = 64;
  v8[14] = 9958;
  v8[15] = 128;
  v8[16] = 9959;
  v8[17] = 256;
  v8[18] = 9960;
  v8[19] = 512;
  v8[20] = 9961;
  v8[21] = 1024;
  v8[22] = 9962;
  v8[23] = 2048;
  v8[24] = 9963;
  v8[25] = 0x8000;
  v8[26] = 9964;
  v8[27] = 3;
  v8[28] = 9965;
  v8[29] = 5;
  v8[30] = 9966;
  v8[31] = 0x2000;
  v8[32] = 9967;
  v8[33] = 0x10000;
  v8[34] = 9969;
  v8[35] = 0x20000;
  v8[36] = 9970;
  v8[37] = 0;
  v8[38] = 9971;
  do
  {
    if ( v5 >= 0x14 )
      break;
    if ( v8[2 * v5 - 1] == a2 )
    {
      v4 = 1;
      result = SHFormatResMessageArgAlloc((int)&_ImageBase, v8[2 * v5], lpBuffer, v6);
    }
    ++v5;
  }
  while ( !v4 );
  return result;
}
