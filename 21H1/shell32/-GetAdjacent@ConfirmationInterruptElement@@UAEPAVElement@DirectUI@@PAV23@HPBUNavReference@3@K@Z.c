/*
 * XREFs of ?GetAdjacent@ConfirmationInterruptElement@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x69B1D400
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$IsSubclassOf@VInterruptResponseButton3d@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A8D6 (--$IsSubclassOf@VInterruptResponseButton3d@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__thiscall ConfirmationInterruptElement::GetAdjacent(
        ConfirmationInterruptElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v6; // edi
  DirectUI::Element *v7; // ecx
  unsigned __int16 ID; // si
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // edi
  struct DirectUI::Element *result; // eax
  unsigned __int16 v12; // ax
  _BYTE v14[12]; // [esp+1Ch] [ebp-10h] BYREF

  v6 = (const struct DirectUI::NavReference *)a4;
  if ( a3 == 8 || a3 == 10 )
  {
    if ( a4 )
    {
      v7 = a4[1];
      if ( v7 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v7);
          if ( ID == (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
          {
            v9 = StrToID(L"eltInterruptButtonsContainer");
            Descendent = DirectUI::Element::FindDescendent(this, v9);
            DirectUI::NavReference::Init((DirectUI::NavReference *)v14, Descendent, 0);
            result = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, int, _BYTE *, unsigned int))(*(_DWORD *)Descendent + 76))(
                                                   Descendent,
                                                   0,
                                                   10,
                                                   v14,
                                                   a5);
            v6 = (const struct DirectUI::NavReference *)a4;
            goto LABEL_10;
          }
        }
        else if ( IsSubclassOf<InterruptResponseButton3d>(v7) )
        {
          v12 = StrToID(L"eltInterruptDoForAll");
          result = DirectUI::Element::FindDescendent(this, v12);
LABEL_10:
          if ( result )
            return result;
        }
      }
    }
  }
  return DirectUI::Element::GetAdjacent(this, a2, a3, v6, a5);
}
