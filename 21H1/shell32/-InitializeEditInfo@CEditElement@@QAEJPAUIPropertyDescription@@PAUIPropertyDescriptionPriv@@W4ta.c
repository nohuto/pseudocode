/*
 * XREFs of ?InitializeEditInfo@CEditElement@@QAEJPAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPAUHWND__@@@Z @ 0x69BF3A6B
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223 (-_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CEditElement::InitializeEditInfo(
        int this,
        IUnknown *punk,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  const unsigned __int16 *v11; // eax
  GUID *p_Buf1; // esi
  unsigned __int16 *p_Data2; // esi
  int (__thiscall *v14)(_DWORD, _DWORD, int); // ecx
  size_t v16; // [esp-4h] [ebp-28h]
  size_t v17; // [esp-4h] [ebp-28h]
  size_t v18; // [esp-4h] [ebp-28h]
  int Buf1; // [esp+10h] [ebp-14h] BYREF
  int v20; // [esp+14h] [ebp-10h]
  int v21; // [esp+18h] [ebp-Ch]
  int v22; // [esp+1Ch] [ebp-8h]

  Buf1 = a7;
  v20 = a8;
  v21 = a9;
  v22 = a10;
  IUnknown_Set((IUnknown **)(this + 248), punk);
  *(_DWORD *)(this + 272) = a4;
  *(_DWORD *)(this + 256) = Buf1;
  *(_DWORD *)(this + 276) = a5;
  v11 = L"PreviewMetadataReadOnlyControl";
  *(_DWORD *)(this + 260) = v20;
  *(_DWORD *)(this + 264) = v21;
  *(_DWORD *)(this + 268) = v22;
  if ( !a5 )
    v11 = L"PreviewMetadataEditControl";
  DirectUI::Element::SetID((DirectUI::Element *)this, v11);
  DirectUI::Element::SetActive((DirectUI::Element *)this, 2 * (*(_DWORD *)(this + 276) == 0) + 1);
  LODWORD(v16) = 16;
  *(_DWORD *)(this + 204) = a6;
  if ( !memcmp(&Buf1, &GUID_NULL, v16)
    && (*(int (__thiscall **)(_DWORD, int, unsigned int, int))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         a4,
         this + 256) < 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)a3 + 12))(
           *(_DWORD *)(*(_DWORD *)a3 + 12),
           a3,
           0,
           &Buf1) >= 0
      && ((LODWORD(v17) = 16, !memcmp(&Buf1, &CLSID_DocPropIconListControl, v17))
       || (LODWORD(v18) = 16, !memcmp(&Buf1, &CLSID_DocPropHyperlinkControl, v18))) )
    {
      p_Buf1 = (GUID *)&Buf1;
    }
    else
    {
      p_Buf1 = &CLSID_DocPropStaticControl;
    }
    *(_DWORD *)(this + 256) = p_Buf1->Data1;
    p_Data2 = &p_Buf1->Data2;
    *(_DWORD *)(this + 260) = *(_DWORD *)p_Data2;
    p_Data2 += 2;
    *(_DWORD *)(this + 264) = *(_DWORD *)p_Data2;
    *(_DWORD *)(this + 268) = *((_DWORD *)p_Data2 + 1);
  }
  v14 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(this + 248) + 12);
  return v14(v14, *(_DWORD *)(this + 248), this + 224);
}
