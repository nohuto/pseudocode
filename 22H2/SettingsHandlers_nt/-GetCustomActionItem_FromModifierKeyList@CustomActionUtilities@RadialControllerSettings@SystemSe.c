/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801ABBE0
 * Callers:
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190D6C (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190EBC (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801917B0 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801AB164 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801ABCFC (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 * Callees:
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18018E7B8 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801ABD5C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // r10
  __m128i v4; // xmm0
  unsigned __int64 v5; // rax
  __m128i *v6; // rcx
  __int64 v7; // r9
  int v8; // r10d
  int v9; // edx
  _DWORD *v10; // r8
  __m128i v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  BOOL v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  v4 = *(__m128i *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                     &v12,
                     a2);
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = -1;
  *(_QWORD *)(a1 + 16) = off_180334848;
  v5 = (__int64)(v3[1] - *v3) >> 2;
  v12 = v4;
  if ( v5 > 1 )
  {
    std::vector<int>::vector<int>(&v13, (__int64)v3);
    v6 = (__m128i *)&off_180340D40;
    v16 = a1;
    v7 = (v14 - v13) >> 2;
    v15 = v12.m128i_i32[1] != -1;
    do
    {
      v12 = *v6;
      v8 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
      if ( (unsigned int)((v14 - v13) >> 2) - v15 == v8 )
      {
        v9 = 0;
        if ( (int)v7 > 0 )
        {
          v10 = (_DWORD *)v12.m128i_i64[0];
          while ( v9 < v8 && *(_DWORD *)((char *)v10 + v13 - v12.m128i_i64[0]) == *v10 )
          {
            if ( v9 == v8 - 1 )
            {
              *(__m128i *)a1 = *v6;
              *(_QWORD *)(a1 + 16) = v6[1].m128i_i64[0];
              goto LABEL_13;
            }
            ++v9;
            ++v10;
            if ( v9 >= (int)v7 )
              break;
          }
        }
      }
      v6 = (__m128i *)((char *)v6 + 24);
    }
    while ( v6 != (__m128i *)&off_180340E00 );
LABEL_13:
    std::vector<bool>::~vector<bool>((__int64)&v13);
  }
  return a1;
}
