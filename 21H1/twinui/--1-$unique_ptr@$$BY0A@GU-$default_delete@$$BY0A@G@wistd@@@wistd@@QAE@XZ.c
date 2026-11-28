/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QAE@XZ @ 0x101DEB33
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF4C2 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVStr.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 * Callees:
 *     <none>
 */

void __thiscall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    operator delete[](v1);
}
