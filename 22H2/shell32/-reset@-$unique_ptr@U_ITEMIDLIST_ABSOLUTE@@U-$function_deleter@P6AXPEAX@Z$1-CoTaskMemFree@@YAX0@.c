/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D65F4
 * Callers:
 *     ??R?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateItem@RegistryBasedIdListAliasTranslator@@@Z @ 0x18012A19C (--R-$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateI.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A2F4 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801411C8 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x180142CB4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
