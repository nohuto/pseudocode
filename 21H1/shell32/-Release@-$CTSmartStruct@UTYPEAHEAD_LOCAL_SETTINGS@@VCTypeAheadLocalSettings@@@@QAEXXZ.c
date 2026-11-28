/*
 * XREFs of ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ @ 0x69CA8AED
 * Callers:
 *     ??_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z @ 0x69CA89C9 (--_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 *     ??_ECLocalMetadataResultsTask@@UAEPAXI@Z @ 0x69CACFB0 (--_ECLocalMetadataResultsTask@@UAEPAXI@Z.c)
 *     ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097 (-Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 * Callees:
 *     ?Destroy@CTypeAheadLocalSettings@@SGXAAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC100E (-Destroy@CTypeAheadLocalSettings@@SGXAAUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

void __thiscall CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(_DWORD *this)
{
  struct TYPEAHEAD_LOCAL_SETTINGS *v1; // [esp+0h] [ebp-1Ch]
  _BYTE v2[20]; // [esp+8h] [ebp-14h] BYREF

  qmemcpy(v2, this, sizeof(v2));
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  CTypeAheadLocalSettings::Destroy(v1);
}
