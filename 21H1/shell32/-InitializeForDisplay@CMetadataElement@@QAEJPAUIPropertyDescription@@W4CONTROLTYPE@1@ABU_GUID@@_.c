/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16
 * Callers:
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32 (-_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProp.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC (-_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUI.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SwitchToResting@CMetadataElement@@AAEJXZ @ 0x698BCC09 (-_SwitchToResting@CMetadataElement@@AAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CMetadataElement::InitializeForDisplay(int this, IUnknown *punk, int a3, int a4, char a5)
{
  int result; // eax
  char v7; // al
  int (__thiscall *v8)(_DWORD, _DWORD, int, IID *); // ecx
  unsigned int i; // esi
  size_t v10; // [esp+20h] [ebp-34h]
  const struct _GUID *v11; // [esp+24h] [ebp-30h]
  const struct _GUID *v12; // [esp+28h] [ebp-2Ch]
  IUnknown *v13; // [esp+34h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+38h] [ebp-1Ch] BYREF
  unsigned int v15; // [esp+3Ch] [ebp-18h] BYREF
  IID Buf1; // [esp+40h] [ebp-14h] BYREF

  ppv = punk;
  IUnknown_Set((IUnknown **)(this + 136), punk);
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, IUnknown **))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
             &v13);
  if ( result < 0 )
    return result;
  IUnknown_Set((IUnknown **)(this + 140), v13);
  v7 = a3 == 0;
  *(_BYTE *)(this + 180) = a3 == 0;
  *(GUID *)(this + 148) = GUID_NULL;
  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_8;
    (*(void (__thiscall **)(_DWORD, LPVOID, int, LPVOID *))(*(_DWORD *)ppv + 32))(
      *(_DWORD *)(*(_DWORD *)ppv + 32),
      ppv,
      2,
      &ppv);
    v7 = *(_BYTE *)(this + 180);
    if ( !v7 )
    {
      v7 = ((unsigned __int8)ppv & 2) != 0;
      *(_BYTE *)(this + 180) = v7;
      if ( !v7 )
      {
        v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, IID *))(**(_DWORD **)(this + 140) + 12);
        v7 = v8(v8, *(_DWORD *)(this + 140), 1, &Buf1) < 0;
        *(_BYTE *)(this + 180) = v7;
      }
    }
  }
  else
  {
    *(_BYTE *)(this + 180) = 1;
    v7 = 1;
  }
  *(_DWORD *)(this + 144) = 1;
LABEL_8:
  *(_BYTE *)(this + 182) = 0;
  if ( v7 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, IID *))v13->__vftable[1].QueryInterface)(
           v13->__vftable[1].QueryInterface,
           v13,
           0,
           &Buf1) >= 0 )
    {
      LODWORD(v10) = 16;
      if ( memcmp(&Buf1, &GUID_NULL, v10) )
      {
        *(_BYTE *)(this + 182) = 0;
        if ( a5 )
        {
          for ( i = 0; i < 4; i += 4 )
          {
            if ( *(_BYTE *)(this + 182) )
              break;
            if ( IsEqualGUID(v11, v12) )
              *(_BYTE *)(this + 182) = 1;
          }
        }
        if ( CoCreateInstance(&Buf1, 0, 3u, &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 64))(
                 *(_DWORD *)(*(_DWORD *)ppv + 64),
                 ppv,
                 &v15) >= 0
            && (v15 & 6) == 6 )
          {
            *(_BYTE *)(this + 180) = 0;
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v13->Release)(v13->Release, v13);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)this);
}
