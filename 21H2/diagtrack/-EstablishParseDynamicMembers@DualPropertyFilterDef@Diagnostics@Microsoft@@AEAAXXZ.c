/*
 * XREFs of ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004EEF8
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18001A7A0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18004F4F0 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180142608 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  _QWORD *v1; // rdi
  bool v3; // cf
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  int v7; // eax
  int v8; // esi
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  int v12; // esi
  char *v13; // rsi
  char *v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  int v18; // edi
  unsigned __int64 v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  int v22; // edi
  char v23; // [rsp+50h] [rbp+20h] BYREF

  v1 = (_QWORD *)((char *)this + 72);
  v3 = *((_QWORD *)this + 12) < 8uLL;
  v4 = v1;
  v5 = v1[2];
  if ( !v3 )
    v4 = (_QWORD *)*v1;
  v6 = v1[2];
  if ( v5 > 0x1D )
    v6 = 29LL;
  v7 = _o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v6);
  if ( v7 )
    v8 = v7;
  else
    v8 = v5 - unk_1802DBA30;
  if ( v8 )
  {
    v9 = v1[2];
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v10 = v9;
    if ( v9 > 0x1A )
      v10 = 26LL;
    v11 = _o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v10);
    if ( v11 )
      v12 = v11;
    else
      v12 = v9 - unk_1802DBA40;
    if ( !v12 )
      *((_BYTE *)this + 68) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v23,
                                          (char *)this + 168);
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  v13 = (char *)this + 216;
  *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v23,
                                      (char *)this + 168);
  v14 = (char *)this + 216;
  v15 = *((_QWORD *)this + 29);
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v14 = *(char **)v13;
  v16 = *((_QWORD *)this + 29);
  if ( v15 > 0x1D )
    v16 = 29LL;
  v17 = _o__wcsnicmp(v14, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v16);
  if ( v17 )
    v18 = v17;
  else
    v18 = v15 - unk_1802DBA30;
  if ( v18 )
  {
    v19 = *((_QWORD *)this + 29);
    if ( *((_QWORD *)this + 30) >= 8uLL )
      v13 = *(char **)v13;
    v20 = *((_QWORD *)this + 29);
    if ( v19 > 0x1A )
      v20 = 26LL;
    v21 = _o__wcsnicmp(v13, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v20);
    if ( v21 )
      v22 = v21;
    else
      v22 = v19 - unk_1802DBA40;
    if ( !v22 )
      *((_BYTE *)this + 212) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                           &v23,
                                           (char *)this + 312);
  }
  else
  {
    *((_BYTE *)this + 200) = 1;
  }
  *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                       &v23,
                                       (char *)this + 312);
}
