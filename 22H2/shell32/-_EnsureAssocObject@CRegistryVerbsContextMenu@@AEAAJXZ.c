/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180003424
 * Callers:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x1800033DC (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18008B528 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForKey @ 0x18024C2C0 (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  char *v1; // rbx
  __int64 result; // rax

  v1 = (char *)this + 112;
  result = 0LL;
  if ( !*((_QWORD *)this + 14) )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 112);
    return AssocElemCreateForKey(
             &CLSID_AssocShellElement,
             *((_QWORD *)this + 15),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             v1);
  }
  return result;
}
