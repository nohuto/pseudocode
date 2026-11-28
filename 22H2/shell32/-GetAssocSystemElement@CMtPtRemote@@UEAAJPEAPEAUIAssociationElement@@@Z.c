/*
 * XREFs of ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1804B8250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtRemote::GetAssocSystemElement(CMtPtRemote *this, struct IAssociationElement **a2)
{
  return AssocElemCreateForClass(
           &CLSID_AssocSystemElement,
           L"Drive.Network",
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           (void **)a2);
}
