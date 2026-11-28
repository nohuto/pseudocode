/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z @ 0x10107404
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E8BDF (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(void *this, int a2, int a3, int a4)
{
  int ThemeAnimationProperty; // ebx
  HTHEME v5; // esi
  HTHEME v6; // edi
  unsigned int v7; // eax
  _DWORD *v8; // esi
  _DWORD *v9; // edi
  _DWORD *v10; // ebx
  void *v11; // esi
  _DWORD *v12; // ebx
  void *v13; // eax
  void *v14; // eax
  int v15; // ecx
  int v16; // eax
  _DWORD *v17; // edx
  int v18; // eax
  _DWORD *v19; // ecx
  SIZE_T v21; // [esp-4h] [ebp-54h]
  char v22[4]; // [esp+14h] [ebp-3Ch] BYREF
  int v23; // [esp+18h] [ebp-38h]
  _DWORD *v24; // [esp+1Ch] [ebp-34h]
  _DWORD *v25; // [esp+20h] [ebp-30h]
  unsigned int v26; // [esp+24h] [ebp-2Ch] BYREF
  HTHEME v27; // [esp+28h] [ebp-28h]
  _DWORD *v28; // [esp+2Ch] [ebp-24h]
  _DWORD *v29; // [esp+30h] [ebp-20h]
  HTHEME v30; // [esp+34h] [ebp-1Ch]
  unsigned int v31; // [esp+38h] [ebp-18h]
  int cb; // [esp+3Ch] [ebp-14h] BYREF
  _DWORD cb_4[3]; // [esp+40h] [ebp-10h] BYREF
  int v34; // [esp+4Ch] [ebp-4h]

  v23 = (int)this;
  ThemeAnimationProperty = -2147467259;
  v5 = OpenThemeData(0, L"ANIMATIONS");
  v27 = v5;
  if ( v5 )
  {
    v6 = OpenThemeData(0, L"TIMINGFUNCTION");
    v30 = v6;
    if ( v6 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v5, a3, a4, 1, &v26, 4, v22);
      if ( ThemeAnimationProperty >= 0 )
      {
        v7 = 0;
        v31 = 0;
        if ( v26 )
        {
          while ( 1 )
          {
            if ( ThemeAnimationProperty < 0 )
            {
LABEL_22:
              v6 = v30;
              goto LABEL_23;
            }
            cb_4[0] = 0;
            ThemeAnimationProperty = GetThemeAnimationTransform(v5, a3, a4, v7, 0, 0, cb_4);
            if ( ThemeAnimationProperty == -2147024662 )
              break;
LABEL_21:
            v7 = v31 + 1;
            v31 = v7;
            if ( v7 >= v26 )
              goto LABEL_22;
          }
          v34 = 0;
          LODWORD(v21) = cb_4[0];
          v8 = CoTaskMemAlloc(v21);
          v29 = v8;
          CoTaskMemFree(0);
          v9 = v8;
          v25 = v8;
          if ( !v8 )
          {
            ThemeAnimationProperty = -2147024882;
            goto LABEL_20;
          }
          ThemeAnimationProperty = GetThemeAnimationTransform(v27, a3, a4, v31, v8, cb_4[0], cb_4);
          if ( ThemeAnimationProperty < 0 )
            goto LABEL_20;
          cb = 0;
          ThemeAnimationProperty = GetThemeTimingFunction(v30, v8[1], 0, 0, &cb);
          if ( ThemeAnimationProperty != -2147024662 )
            goto LABEL_20;
          LODWORD(v21) = cb;
          v10 = CoTaskMemAlloc(v21);
          v24 = v10;
          CoTaskMemFree(0);
          v11 = v10;
          if ( v10 )
          {
            ThemeAnimationProperty = GetThemeTimingFunction(v30, v9[1], v10, cb, &cb);
            if ( ThemeAnimationProperty < 0 )
              goto LABEL_19;
            v12 = operator new(0xCu, (const struct std::nothrow_t *)std::nothrow);
            v28 = v12;
            if ( v12 )
            {
              *v12 = 0;
              v12[1] = 0;
              v12[2] = 0;
              v12[1] = 0;
              v12[2] = 0;
              v9 = v25;
            }
            else
            {
              v12 = 0;
              v28 = 0;
            }
            LOBYTE(v34) = 2;
            if ( v12 )
            {
              v9 = 0;
              *v12 = a2;
              v13 = (void *)v12[1];
              v12[1] = 0;
              CoTaskMemFree(v13);
              v11 = 0;
              v12[1] = v29;
              v14 = (void *)v12[2];
              v12[2] = 0;
              v25 = 0;
              CoTaskMemFree(v14);
              v15 = v23;
              v12[2] = v24;
              v16 = v12[1];
              if ( *(_BYTE *)(v15 + 154) && *(_DWORD *)v16 == 260 )
              {
                *(float *)(v16 + 36) = *(float *)(v16 + 36) * -1.0;
                *(float *)(v16 + 44) = 1.0 - *(float *)(v16 + 44);
                *(float *)(v16 + 24) = -1.0 * *(float *)(v16 + 24);
              }
              v29 = 0;
              v17 = (_DWORD *)(v15 + 84);
              v18 = *(_DWORD *)(v15 + 88);
              ThemeAnimationProperty = 0;
              v24 = (_DWORD *)(v15 + 84);
              if ( v18 != *(_DWORD *)(v15 + 96) )
                goto LABEL_17;
              ThemeAnimationProperty = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                                         v15 + 84,
                                         0,
                                         0,
                                         v18 + 1,
                                         v15);
              if ( ThemeAnimationProperty >= 0 )
              {
                v17 = v24;
LABEL_17:
                v19 = (_DWORD *)(*v17 + 4 * v17[1]++);
                if ( v19 )
                  *v19 = v28;
              }
LABEL_19:
              CoTaskMemFree(v11);
LABEL_20:
              v34 = -1;
              CoTaskMemFree(v9);
              v5 = v27;
              goto LABEL_21;
            }
          }
          ThemeAnimationProperty = -2147024882;
          goto LABEL_19;
        }
      }
LABEL_23:
      CloseThemeData(v6);
    }
    CloseThemeData(v5);
  }
  return ThemeAnimationProperty;
}
