/*
 * XREFs of ?_OrderedPairToString@CJsonSerializer@@AAEJJJPAPAG@Z @ 0x1020CDB9
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __thiscall CJsonSerializer::_OrderedPairToString(CJsonSerializer *this, int a2, int a3, unsigned __int16 **a4)
{
  int v4; // esi
  unsigned __int16 *v5; // ecx
  unsigned __int16 *v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h]
  int v9; // [esp+14h] [ebp-4h]

  *a4 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v7,
         (int)L"%d,%d",
         a2,
         a3);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v7 = 0;
    v9 = 0;
    v8 = 0;
    *a4 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return v4;
}
