/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0
 * Callers:
 *     ?QueryObject@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x698D2320 (-QueryObject@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x69A70B80 (-_GetVerbDelegate@CAssocPerceivedElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     ??0CAssocShellVerbElement@@QAE@PAVCAssocShellElement@@PAUIQuerySource@@PAUHKEY__@@PBG@Z @ 0x698D27A2 (--0CAssocShellVerbElement@@QAE@PAVCAssocShellElement@@PAUIQuerySource@@PAUHKEY__@@PBG@Z.c)
 *     ?QSOpen2@@YGJPAUIQuerySource@@PBG1PAPAU1@@Z @ 0x698D282B (-QSOpen2@@YGJPAUIQuerySource@@PBG1PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IAEJPAPAUIQuerySource@@PAPAG@Z @ 0x69A6FCD5 (-_DefaultVerbSource@CAssocShellElement@@IAEJPAPAUIQuerySource@@PAPAG@Z.c)
 */

int __thiscall CAssocShellElement::_GetVerbDelegate(
        HKEY *this,
        struct IQuerySource *a2,
        struct IAssociationElement **a3)
{
  const unsigned __int16 *v4; // esi
  int v5; // edi
  CAssocShellVerbElement *v6; // eax
  CAssocShellVerbElement *v7; // edi
  const unsigned __int16 *v9; // [esp+0h] [ebp-30h]
  struct IQuerySource **v10; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  struct IQuerySource *v12[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v4 = (const unsigned __int16 *)a2;
  *a3 = 0;
  if ( this[3] )
  {
    pv = 0;
    if ( a2 )
    {
      v5 = QSOpen2(a2, (const unsigned __int16 *)v12, v9, v10);
    }
    else
    {
      v5 = CAssocShellElement::_DefaultVerbSource((CAssocShellElement *)this, v12, (unsigned __int16 **)&pv);
      if ( v5 < 0 )
        return MapFnFToNoAssoc((int)v9);
      v4 = (const unsigned __int16 *)pv;
    }
    if ( v5 >= 0 )
    {
      v6 = (CAssocShellVerbElement *)operator new(0x9Cu, (const struct std::nothrow_t *)&std::nothrow);
      v13 = 0;
      if ( v6 )
        v7 = CAssocShellVerbElement::CAssocShellVerbElement(v6, (struct CAssocShellElement *)this, v12[0], this[7], v4);
      else
        v7 = 0;
      v13 = -1;
      *a3 = v7 != 0 ? (CAssocShellVerbElement *)((char *)v7 + 4) : 0;
      (*(void (__thiscall **)(_DWORD, struct IQuerySource *))(*(_DWORD *)v12[0] + 8))(
        *(_DWORD *)(*(_DWORD *)v12[0] + 8),
        v12[0]);
      CoTaskMemFree(pv);
    }
  }
  return MapFnFToNoAssoc((int)v9);
}
