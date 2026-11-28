/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AAEJXZ @ 0x1037F463
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ @ 0x1037E7D4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ.c)
 *     _WPP_SF_ddd@28 @ 0x1038049C (_WPP_SF_ddd@28.c)
 */

int __thiscall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  SharingUI *v1; // edi
  int v2; // eax
  int v3; // esi
  unsigned int *v4; // ebx
  int v5; // edi
  int v6; // ecx
  LPVOID v7; // edx
  _DWORD *v8; // edi
  int v9; // eax
  unsigned int *v10; // ebx
  int v11; // edi
  int v12; // ecx
  LPVOID v13; // edx
  _DWORD *v14; // edi
  int v15; // eax
  LPVOID v17; // [esp+Ch] [ebp-14h]
  LPVOID v18; // [esp+Ch] [ebp-14h]
  unsigned int v19; // [esp+10h] [ebp-10h] BYREF
  unsigned int v20; // [esp+14h] [ebp-Ch] BYREF
  SharingUI *v21; // [esp+18h] [ebp-8h]
  LPVOID pv; // [esp+1Ch] [ebp-4h] BYREF

  v1 = this;
  v21 = this;
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_DWORD *)v1 + 35);
  v19 = 0;
  v20 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 36))(
         *(_DWORD *)(*(_DWORD *)v2 + 36),
         v2,
         &v19);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v1 + 35) + 44))(
           *(_DWORD *)(**((_DWORD **)v1 + 35) + 44),
           *((_DWORD *)v1 + 35),
           &v20);
    if ( v3 >= 0 )
    {
      if ( v19 + v20 )
      {
        v3 = 0;
        v4 = 0;
        while ( 1 )
        {
          if ( (unsigned int)v4 >= v19 )
          {
LABEL_14:
            v10 = 0;
            while ( 2 )
            {
              if ( v3 < 0 || (unsigned int)v10 >= v20 )
                goto LABEL_27;
              pv = 0;
              v11 = *((_DWORD *)v1 + 35);
              CoTaskMemFree(0);
              v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, LPVOID *))(*(_DWORD *)v11 + 48))(
                     *(_DWORD *)(*(_DWORD *)v11 + 48),
                     v11,
                     v10,
                     &pv);
              if ( v3 >= 0 )
              {
                v3 = 0;
                v13 = pv;
                v14 = (_DWORD *)((char *)v21 + 280);
                v18 = pv;
                v15 = *((_DWORD *)v21 + 71);
                if ( v15 != *((_DWORD *)v21 + 73) )
                  goto LABEL_20;
                v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       (unsigned int)v21 + 280,
                       v10,
                       0,
                       v15 + 1,
                       v12);
                if ( v3 >= 0 )
                {
                  v13 = v18;
LABEL_20:
                  ++v14[1];
                  if ( *v14 + 4 * v14[1] != 4 )
                    *(_DWORD *)(*v14 + 4 * v14[1] - 4) = v13;
                  pv = 0;
                }
              }
              CoTaskMemFree(pv);
              v1 = v21;
              v10 = (unsigned int *)((char *)v10 + 1);
              continue;
            }
          }
          pv = 0;
          v5 = *((_DWORD *)v1 + 35);
          CoTaskMemFree(0);
          v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, LPVOID *))(*(_DWORD *)v5 + 40))(
                 *(_DWORD *)(*(_DWORD *)v5 + 40),
                 v5,
                 v4,
                 &pv);
          if ( v3 >= 0 )
          {
            v3 = 0;
            v7 = pv;
            v8 = (_DWORD *)((char *)v21 + 264);
            v17 = pv;
            v9 = *((_DWORD *)v21 + 67);
            if ( v9 != *((_DWORD *)v21 + 69) )
              goto LABEL_10;
            v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (unsigned int)v21 + 264,
                   v4,
                   0,
                   v9 + 1,
                   v6);
            if ( v3 >= 0 )
              break;
          }
LABEL_13:
          CoTaskMemFree(pv);
          v1 = v21;
          v4 = (unsigned int *)((char *)v4 + 1);
          if ( v3 < 0 )
            goto LABEL_14;
        }
        v7 = v17;
LABEL_10:
        ++v8[1];
        if ( *v8 + 4 * v8[1] != 4 )
          *(_DWORD *)(*v8 + 4 * v8[1] - 4) = v7;
        pv = 0;
        goto LABEL_13;
      }
      v3 = -2147418113;
    }
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v3, v19, v20);
  }
  return v3;
}
