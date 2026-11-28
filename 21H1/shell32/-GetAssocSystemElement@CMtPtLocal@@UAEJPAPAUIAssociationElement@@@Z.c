/*
 * XREFs of ?GetAssocSystemElement@CMtPtLocal@@UAEJPAPAUIAssociationElement@@@Z @ 0x69B55F20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 */

int __thiscall CMtPtLocal::GetAssocSystemElement(CMtPtLocal *this, struct IAssociationElement **a2)
{
  const unsigned __int16 *v3; // edx
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  void **v6; // [esp+4h] [ebp-8h]

  *a2 = 0;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 176))(this) )
  {
    v3 = L"Drive.Fixed";
    return AssocElemCreateForClass(
             v3,
             (int)&CLSID_AssocSystemElement,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (const unsigned __int16 *)a2,
             v5,
             v6);
  }
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
  {
    v3 = L"Drive.Floppy";
    return AssocElemCreateForClass(
             v3,
             (int)&CLSID_AssocSystemElement,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (const unsigned __int16 *)a2,
             v5,
             v6);
  }
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this) )
  {
    v3 = L"Drive.CDROM";
    return AssocElemCreateForClass(
             v3,
             (int)&CLSID_AssocSystemElement,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (const unsigned __int16 *)a2,
             v5,
             v6);
  }
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 228))(this) )
  {
    v3 = L"Drive.Removable";
    return AssocElemCreateForClass(
             v3,
             (int)&CLSID_AssocSystemElement,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (const unsigned __int16 *)a2,
             v5,
             v6);
  }
  return -2147467259;
}
