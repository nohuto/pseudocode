/*
 * XREFs of ?GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z @ 0x69C1B740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FirstElement@CAssocArray@@AAEJW4FIRSTELEM@1@PAPAUIAssociationElement@@@Z @ 0x69A0E71E (-_FirstElement@CAssocArray@@AAEJW4FIRSTELEM@1@PAPAUIAssociationElement@@@Z.c)
 *     ?QueryObject@CAssocArray@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69C1BC40 (-QueryObject@CAssocArray@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BE77 (-_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 */

int __stdcall CAssocArray::GetKey(CAssocArray *this, unsigned int a2, enum ASSOCKEY a3, unsigned __int16 *a4, HKEY *a5)
{
  int VerbElement; // edi
  int Element; // eax
  struct IAssociationElement *v8; // [esp+Ch] [ebp-Ch] BYREF
  struct IAssociationElement *v9; // [esp+10h] [ebp-8h] BYREF

  v8 = 0;
  VerbElement = -2147024809;
  *a5 = 0;
  if ( a3 == ASSOCKEY_SHELLEXECCLASS )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)((char *)this - 4), a4, &v9, &v8);
    if ( VerbElement < 0 )
      return VerbElement;
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v9 + 8))(
      *(_DWORD *)(*(_DWORD *)v9 + 8),
      v9);
  }
  else
  {
    switch ( a3 )
    {
      case ASSOCKEY_APP:
        Element = CAssocArray::QueryObject(
                    (char *)this - 4,
                    35651599,
                    a4,
                    &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    &v8);
        break;
      case ASSOCKEY_CLASS:
        Element = CAssocArray::_FirstElement((_DWORD **)this - 1, (a2 >> 9) & 1, (int *)&v8);
        break;
      case ASSOCKEY_BASECLASS:
        Element = CAssocArray::_FirstElement((_DWORD **)this - 1, 2, (int *)&v8);
        break;
      default:
        return VerbElement;
    }
    VerbElement = Element;
  }
  if ( VerbElement >= 0 )
  {
    VerbElement = AssocKeyFromElement((_DWORD **)v8, (int)a5);
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v8 + 8))(
      *(_DWORD *)(*(_DWORD *)v8 + 8),
      v8);
  }
  return VerbElement;
}
