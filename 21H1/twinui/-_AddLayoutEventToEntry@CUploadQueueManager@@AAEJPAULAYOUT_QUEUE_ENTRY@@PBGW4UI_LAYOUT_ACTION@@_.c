/*
 * XREFs of ?_AddLayoutEventToEntry@CUploadQueueManager@@AAEJPAULAYOUT_QUEUE_ENTRY@@PBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F889
 * Callers:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209D80 (-SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Js.c)
 */

int __thiscall CUploadQueueManager::_AddLayoutEventToEntry(void **this, int a2, unsigned __int16 *a3, int a4, char a5)
{
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  _DWORD *v8; // ecx
  int v10; // [esp+8h] [ebp-Ch] BYREF
  int v11; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h]

  v5 = CJsonSerializer::SerializeAndAddLayoutUpdateToArray(
         this[24],
         (int)a3,
         a4,
         *(struct Windows::Data::Json::IJsonArray **)(a2 + 12));
  if ( v5 >= 0 && a5 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           a3,
           0xFFFFFFFF);
    if ( v5 >= 0 )
    {
      v7 = *(_DWORD *)(a2 + 20);
      v5 = 0;
      if ( v7 != *(_DWORD *)(a2 + 28)
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   a2 + 16,
                   0,
                   0,
                   v7 + 1,
                   v6),
            v5 >= 0) )
      {
        v8 = (_DWORD *)(*(_DWORD *)(a2 + 16) + 4 * (*(_DWORD *)(a2 + 20))++);
        if ( v8 )
          *v8 = v10;
        v10 = 0;
        v12 = 0;
        v11 = 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  return v5;
}
