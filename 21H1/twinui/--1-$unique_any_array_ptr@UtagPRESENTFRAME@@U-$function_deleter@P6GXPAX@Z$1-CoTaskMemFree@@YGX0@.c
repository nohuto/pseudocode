/*
 * XREFs of ??1?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Uempty_deleter@3@@wil@@QAE@XZ @ 0x1026C098
 * Callers:
 *     ?put@?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Uempty_deleter@3@@wil@@QAEPAPAUtagPRESENTFRAME@@XZ @ 0x1013E419 (-put@-$unique_any_array_ptr@UtagPRESENTFRAME@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>(
        int this)
{
  if ( *(_DWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_DWORD *)this = 0;
    *(_DWORD *)(this + 4) = 0;
  }
}
