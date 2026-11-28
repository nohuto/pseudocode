/*
 * XREFs of ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED850
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E7C0 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803EDF30 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CRatingsControl::GetValue(CRatingsControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  LONG v8; // ecx
  HRESULT v9; // eax
  __int64 v10; // rax
  LONG v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // ecx
  _DWORD *v14; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    v8 = *((_DWORD *)this + 50);
    memset(&propvar, 0, sizeof(propvar));
    if ( v8 )
    {
      propvar.lVal = v8;
      propvar.vt = 19;
    }
    v9 = CreatePropertyValue(&propvar, (const struct _tagpropertykey *)((char *)this + 56), a2, a3);
LABEL_15:
    v6 = v9;
    PropVariantClear(&propvar);
    goto LABEL_23;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
  if ( !v10 )
  {
    v11 = *((_DWORD *)this + 50);
    memset(&propvar, 0, sizeof(propvar));
    if ( v11 )
    {
      propvar.lVal = v11;
      propvar.vt = 19;
    }
    v9 = PSCreateSimplePropertyChange(PKA_SET, &PKEY_Rating, &propvar, a2, a3);
    goto LABEL_15;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
  if ( !v12 )
  {
    v13 = 5;
    v14 = &unk_180661B9C;
    do
    {
      if ( *((_DWORD *)this + 50) >= *v14 )
        break;
      --v13;
      --v14;
    }
    while ( v13 );
    v6 = SimpleRatingToFilterCondition(v13, *((enum PROPDESC_FORMAT_FLAGS *)this + 48), (struct IFilterCondition **)a3);
  }
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_SetValue_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  return v6;
}
