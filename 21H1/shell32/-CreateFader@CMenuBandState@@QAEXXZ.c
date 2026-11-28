/*
 * XREFs of ?CreateFader@CMenuBandState@@QAEXXZ @ 0x698D14B3
 * Callers:
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuBandState::CreateFader(CMenuBandState *this)
{
  void **v1; // ecx

  v1 = (void **)((char *)this + 12);
  if ( !*v1 )
    SHCoCreateInstance(0, &CLSID_FadeTask, 0, &_GUID_fadb55b4_d382_4fc4_81d7_abb325c7f12a, v1);
}
