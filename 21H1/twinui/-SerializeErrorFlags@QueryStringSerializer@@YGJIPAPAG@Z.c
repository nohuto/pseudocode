/*
 * XREFs of ?SerializeErrorFlags@QueryStringSerializer@@YGJIPAPAG@Z @ 0x1020D6B6
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __fastcall QueryStringSerializer::SerializeErrorFlags(int a1, _DWORD *a2)
{
  int v3; // esi
  int v4; // ecx
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h]
  int v8; // [esp+14h] [ebp-4h]

  *a2 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v6,
         (int)L"?error=%d",
         a1);
  if ( v3 >= 0 )
  {
    v4 = v6;
    v6 = 0;
    v8 = 0;
    v7 = 0;
    *a2 = v4;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  return v3;
}
