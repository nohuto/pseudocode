/*
 * XREFs of sub_180150FB0 @ 0x180150FB0
 * Callers:
 *     sub_180077C98 @ 0x180077C98 (sub_180077C98.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 */

__int64 __fastcall sub_180150FB0(UINT32 *a1, _BYTE *a2)
{
  int v2; // esi
  DISPLAYCONFIG_PATH_INFO *v5; // rbx
  DISPLAYCONFIG_MODE_INFO *v6; // rdi
  DISPLAYCONFIG_PATH_INFO *v7; // rcx
  DISPLAYCONFIG_MODE_INFO *v8; // rcx
  LONG DisplayConfigBufferSizes; // eax
  int v10; // r14d
  UINT32 v11; // eax
  int v12; // eax
  LONG v13; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-20h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+34h] [rbp-1Ch] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [rsp+38h] [rbp-18h] BYREF
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  *a1 = 0;
  *a2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 )
    {
      v7 = v5;
      v5 = 0LL;
      sub_1800664A4(v7);
    }
    if ( v6 )
    {
      v8 = v6;
      v6 = 0LL;
      sub_1800664A4(v8);
    }
    DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
    v10 = DisplayConfigBufferSizes;
    if ( DisplayConfigBufferSizes > 0 )
      v10 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
    if ( v10 >= 0 && numPathArrayElements )
    {
      v5 = 0LL;
      pathArray = 0LL;
      if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      {
        v10 = -2147024362;
        continue;
      }
      v10 = sub_1800484CC(numPathArrayElements, 64, 72LL * numPathArrayElements, &pathArray);
      if ( v10 < 0 )
        goto LABEL_15;
      v6 = 0LL;
      modeInfoArray = 0LL;
      if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      {
        v10 = -2147024362;
LABEL_15:
        v5 = pathArray;
        continue;
      }
      v12 = sub_1800484CC(numModeInfoArrayElements, 64, (unsigned __int64)numModeInfoArrayElements << 6, &modeInfoArray);
      v6 = modeInfoArray;
      v10 = v12;
      v5 = pathArray;
      if ( v12 >= 0 )
      {
        v13 = QueryDisplayConfig(2u, &numPathArrayElements, pathArray, &numModeInfoArrayElements, modeInfoArray, 0LL);
        v10 = v13;
        if ( v13 > 0 )
          v10 = (unsigned __int16)v13 | 0x80070000;
      }
    }
  }
  while ( v10 == -2147024774 );
  if ( v10 >= 0 )
  {
    v11 = numPathArrayElements;
    *a1 = numPathArrayElements;
    if ( v11 )
    {
      while ( v5[v2].targetInfo.outputTechnology != 0x80000000 )
      {
        if ( ++v2 >= numPathArrayElements )
          goto LABEL_26;
      }
      *a2 = 1;
    }
  }
LABEL_26:
  sub_1800664A4(v6);
  sub_1800664A4(v5);
  return (unsigned int)v10;
}
